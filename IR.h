#ifndef IR_H
#define IR_H
#include <string>
#include <vector>

enum class Op {
  LoadImmInt,
  LoadImmFloat,
  LoadAddr, Raw,
  Load,
  Store, StoreFunc,
  Add, Sub, Mul, Div,
  PrintInt, PrintFloat, PrintStr,
  ReadInt, ReadFloat,
  Halt,
  BLT, BEQ, BGT, BLE, BGE, BNE,
  FLT, FLE, FEQ,
  Jump,
  Label, FuncLabel,
  Move
};

struct IRInstr {
  Op op;
  int dest = -1;
  int a = -1;
  int b = -1;
  long imm = 0;
  float fimm = 0;
  bool isFloat = false;
  int label = -1;
  bool useFP = false;
  std::string text;
};

#endif // IR_H