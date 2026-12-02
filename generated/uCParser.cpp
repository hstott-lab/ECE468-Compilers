
 


// Generated from uC.g4 by ANTLR 4.13.1


#include "uCVisitor.h"

#include "uCParser.h"


using namespace antlrcpp;

using namespace antlr4;

namespace {

struct UCParserStaticData final {
  UCParserStaticData(std::vector<std::string> ruleNames,
                        std::vector<std::string> literalNames,
                        std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  UCParserStaticData(const UCParserStaticData&) = delete;
  UCParserStaticData(UCParserStaticData&&) = delete;
  UCParserStaticData& operator=(const UCParserStaticData&) = delete;
  UCParserStaticData& operator=(UCParserStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

::antlr4::internal::OnceFlag ucParserOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
UCParserStaticData *ucParserStaticData = nullptr;

void ucParserInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (ucParserStaticData != nullptr) {
    return;
  }
#else
  assert(ucParserStaticData == nullptr);
#endif
  auto staticData = std::make_unique<UCParserStaticData>(
    std::vector<std::string>{
      "program", "decls", "var_decls", "ident", "var_decl", "str_decl", 
      "func_decl", "base_type", "functions", "function", "func_type", "params", 
      "param", "param_type", "statements", "statement", "base_stmt", "read_stmt", 
      "print_stmt", "return_stmt", "assign_stmt", "func_call", "args", "if_stmt", 
      "while_stmt", "primary", "unaryminus_expr", "expr", "term", "cond", 
      "cmpop", "mulop", "addop"
    },
    std::vector<std::string>{
      "", "';'", "'string'", "'='", "'('", "')'", "'int'", "'float'", "'{'", 
      "'}'", "'void'", "','", "'read'", "'print'", "'return'", "'if'", "'else'", 
      "'while'", "'-'", "'<'", "'<='", "'>='", "'=='", "'!='", "'>'", "'*'", 
      "'/'", "'+'"
    },
    std::vector<std::string>{
      "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", 
      "", "", "", "", "", "", "", "", "", "", "", "IDENTIFIER", "INT_LITERAL", 
      "FLOAT_LITERAL", "STR_LITERAL", "COMMENT", "WS"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,1,33,272,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,6,2,
  	7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,7,
  	14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,7,
  	21,2,22,7,22,2,23,7,23,2,24,7,24,2,25,7,25,2,26,7,26,2,27,7,27,2,28,7,
  	28,2,29,7,29,2,30,7,30,2,31,7,31,2,32,7,32,1,0,1,0,1,0,1,0,1,1,1,1,1,
  	1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,3,1,81,8,1,1,2,1,2,1,2,1,2,3,2,87,8,2,1,
  	3,1,3,1,4,1,4,1,4,1,4,1,5,1,5,1,5,1,5,1,5,1,5,1,6,1,6,1,6,1,6,3,6,105,
  	8,6,1,6,1,6,1,6,1,7,1,7,1,8,1,8,1,8,1,8,3,8,116,8,8,1,9,1,9,1,9,1,9,3,
  	9,122,8,9,1,9,1,9,1,9,1,9,1,9,1,9,1,10,1,10,1,10,3,10,133,8,10,1,11,1,
  	11,1,11,5,11,138,8,11,10,11,12,11,141,9,11,1,12,1,12,1,12,1,13,1,13,3,
  	13,148,8,13,1,14,1,14,1,14,1,14,3,14,154,8,14,1,15,1,15,1,15,1,15,1,15,
  	3,15,161,8,15,1,16,1,16,1,16,1,16,1,16,3,16,168,8,16,1,17,1,17,1,17,1,
  	17,1,17,1,18,1,18,1,18,1,18,1,18,1,19,1,19,1,19,1,20,1,20,1,20,1,20,1,
  	21,1,21,1,21,3,21,190,8,21,1,21,1,21,1,22,1,22,1,22,5,22,197,8,22,10,
  	22,12,22,200,9,22,1,23,1,23,1,23,1,23,1,23,1,23,1,23,1,23,1,23,1,23,1,
  	23,1,23,3,23,214,8,23,1,24,1,24,1,24,1,24,1,24,1,24,1,24,1,24,1,25,1,
  	25,1,25,1,25,1,25,1,25,1,25,1,25,1,25,3,25,233,8,25,1,26,1,26,1,26,1,
  	27,1,27,1,27,1,27,1,27,1,27,1,27,5,27,245,8,27,10,27,12,27,248,9,27,1,
  	28,1,28,1,28,1,28,1,28,1,28,1,28,5,28,257,8,28,10,28,12,28,260,9,28,1,
  	29,1,29,1,29,1,29,1,30,1,30,1,31,1,31,1,32,1,32,1,32,0,2,54,56,33,0,2,
  	4,6,8,10,12,14,16,18,20,22,24,26,28,30,32,34,36,38,40,42,44,46,48,50,
  	52,54,56,58,60,62,64,0,4,1,0,6,7,1,0,19,24,1,0,25,26,2,0,18,18,27,27,
  	266,0,66,1,0,0,0,2,80,1,0,0,0,4,86,1,0,0,0,6,88,1,0,0,0,8,90,1,0,0,0,
  	10,94,1,0,0,0,12,100,1,0,0,0,14,109,1,0,0,0,16,115,1,0,0,0,18,117,1,0,
  	0,0,20,132,1,0,0,0,22,134,1,0,0,0,24,142,1,0,0,0,26,147,1,0,0,0,28,153,
  	1,0,0,0,30,160,1,0,0,0,32,167,1,0,0,0,34,169,1,0,0,0,36,174,1,0,0,0,38,
  	179,1,0,0,0,40,182,1,0,0,0,42,186,1,0,0,0,44,193,1,0,0,0,46,201,1,0,0,
  	0,48,215,1,0,0,0,50,232,1,0,0,0,52,234,1,0,0,0,54,237,1,0,0,0,56,249,
  	1,0,0,0,58,261,1,0,0,0,60,265,1,0,0,0,62,267,1,0,0,0,64,269,1,0,0,0,66,
  	67,3,2,1,0,67,68,3,16,8,0,68,69,5,0,0,1,69,1,1,0,0,0,70,71,3,8,4,0,71,
  	72,3,2,1,0,72,81,1,0,0,0,73,74,3,10,5,0,74,75,3,2,1,0,75,81,1,0,0,0,76,
  	77,3,12,6,0,77,78,3,2,1,0,78,81,1,0,0,0,79,81,1,0,0,0,80,70,1,0,0,0,80,
  	73,1,0,0,0,80,76,1,0,0,0,80,79,1,0,0,0,81,3,1,0,0,0,82,83,3,8,4,0,83,
  	84,3,4,2,0,84,87,1,0,0,0,85,87,1,0,0,0,86,82,1,0,0,0,86,85,1,0,0,0,87,
  	5,1,0,0,0,88,89,5,28,0,0,89,7,1,0,0,0,90,91,3,14,7,0,91,92,3,6,3,0,92,
  	93,5,1,0,0,93,9,1,0,0,0,94,95,5,2,0,0,95,96,3,6,3,0,96,97,5,3,0,0,97,
  	98,5,31,0,0,98,99,5,1,0,0,99,11,1,0,0,0,100,101,3,20,10,0,101,102,3,6,
  	3,0,102,104,5,4,0,0,103,105,3,22,11,0,104,103,1,0,0,0,104,105,1,0,0,0,
  	105,106,1,0,0,0,106,107,5,5,0,0,107,108,5,1,0,0,108,13,1,0,0,0,109,110,
  	7,0,0,0,110,15,1,0,0,0,111,112,3,18,9,0,112,113,3,16,8,0,113,116,1,0,
  	0,0,114,116,1,0,0,0,115,111,1,0,0,0,115,114,1,0,0,0,116,17,1,0,0,0,117,
  	118,3,20,10,0,118,119,3,6,3,0,119,121,5,4,0,0,120,122,3,22,11,0,121,120,
  	1,0,0,0,121,122,1,0,0,0,122,123,1,0,0,0,123,124,5,5,0,0,124,125,5,8,0,
  	0,125,126,3,4,2,0,126,127,3,28,14,0,127,128,5,9,0,0,128,19,1,0,0,0,129,
  	133,3,14,7,0,130,133,5,2,0,0,131,133,5,10,0,0,132,129,1,0,0,0,132,130,
  	1,0,0,0,132,131,1,0,0,0,133,21,1,0,0,0,134,139,3,24,12,0,135,136,5,11,
  	0,0,136,138,3,24,12,0,137,135,1,0,0,0,138,141,1,0,0,0,139,137,1,0,0,0,
  	139,140,1,0,0,0,140,23,1,0,0,0,141,139,1,0,0,0,142,143,3,26,13,0,143,
  	144,3,6,3,0,144,25,1,0,0,0,145,148,3,14,7,0,146,148,5,2,0,0,147,145,1,
  	0,0,0,147,146,1,0,0,0,148,27,1,0,0,0,149,150,3,30,15,0,150,151,3,28,14,
  	0,151,154,1,0,0,0,152,154,1,0,0,0,153,149,1,0,0,0,153,152,1,0,0,0,154,
  	29,1,0,0,0,155,156,3,32,16,0,156,157,5,1,0,0,157,161,1,0,0,0,158,161,
  	3,46,23,0,159,161,3,48,24,0,160,155,1,0,0,0,160,158,1,0,0,0,160,159,1,
  	0,0,0,161,31,1,0,0,0,162,168,3,40,20,0,163,168,3,42,21,0,164,168,3,34,
  	17,0,165,168,3,36,18,0,166,168,3,38,19,0,167,162,1,0,0,0,167,163,1,0,
  	0,0,167,164,1,0,0,0,167,165,1,0,0,0,167,166,1,0,0,0,168,33,1,0,0,0,169,
  	170,5,12,0,0,170,171,5,4,0,0,171,172,3,6,3,0,172,173,5,5,0,0,173,35,1,
  	0,0,0,174,175,5,13,0,0,175,176,5,4,0,0,176,177,3,54,27,0,177,178,5,5,
  	0,0,178,37,1,0,0,0,179,180,5,14,0,0,180,181,3,54,27,0,181,39,1,0,0,0,
  	182,183,3,6,3,0,183,184,5,3,0,0,184,185,3,54,27,0,185,41,1,0,0,0,186,
  	187,3,6,3,0,187,189,5,4,0,0,188,190,3,44,22,0,189,188,1,0,0,0,189,190,
  	1,0,0,0,190,191,1,0,0,0,191,192,5,5,0,0,192,43,1,0,0,0,193,198,3,54,27,
  	0,194,195,5,11,0,0,195,197,3,54,27,0,196,194,1,0,0,0,197,200,1,0,0,0,
  	198,196,1,0,0,0,198,199,1,0,0,0,199,45,1,0,0,0,200,198,1,0,0,0,201,202,
  	5,15,0,0,202,203,5,4,0,0,203,204,3,58,29,0,204,205,5,5,0,0,205,206,5,
  	8,0,0,206,207,3,28,14,0,207,213,5,9,0,0,208,209,5,16,0,0,209,210,5,8,
  	0,0,210,211,3,28,14,0,211,212,5,9,0,0,212,214,1,0,0,0,213,208,1,0,0,0,
  	213,214,1,0,0,0,214,47,1,0,0,0,215,216,5,17,0,0,216,217,5,4,0,0,217,218,
  	3,58,29,0,218,219,5,5,0,0,219,220,5,8,0,0,220,221,3,28,14,0,221,222,5,
  	9,0,0,222,49,1,0,0,0,223,233,3,42,21,0,224,233,3,6,3,0,225,226,5,4,0,
  	0,226,227,3,54,27,0,227,228,5,5,0,0,228,233,1,0,0,0,229,233,3,52,26,0,
  	230,233,5,29,0,0,231,233,5,30,0,0,232,223,1,0,0,0,232,224,1,0,0,0,232,
  	225,1,0,0,0,232,229,1,0,0,0,232,230,1,0,0,0,232,231,1,0,0,0,233,51,1,
  	0,0,0,234,235,5,18,0,0,235,236,3,54,27,0,236,53,1,0,0,0,237,238,6,27,
  	-1,0,238,239,3,56,28,0,239,246,1,0,0,0,240,241,10,1,0,0,241,242,3,64,
  	32,0,242,243,3,56,28,0,243,245,1,0,0,0,244,240,1,0,0,0,245,248,1,0,0,
  	0,246,244,1,0,0,0,246,247,1,0,0,0,247,55,1,0,0,0,248,246,1,0,0,0,249,
  	250,6,28,-1,0,250,251,3,50,25,0,251,258,1,0,0,0,252,253,10,1,0,0,253,
  	254,3,62,31,0,254,255,3,50,25,0,255,257,1,0,0,0,256,252,1,0,0,0,257,260,
  	1,0,0,0,258,256,1,0,0,0,258,259,1,0,0,0,259,57,1,0,0,0,260,258,1,0,0,
  	0,261,262,3,54,27,0,262,263,3,60,30,0,263,264,3,54,27,0,264,59,1,0,0,
  	0,265,266,7,1,0,0,266,61,1,0,0,0,267,268,7,2,0,0,268,63,1,0,0,0,269,270,
  	7,3,0,0,270,65,1,0,0,0,17,80,86,104,115,121,132,139,147,153,160,167,189,
  	198,213,232,246,258
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  ucParserStaticData = staticData.release();
}

}

uCParser::uCParser(TokenStream *input) : uCParser(input, antlr4::atn::ParserATNSimulatorOptions()) {}

uCParser::uCParser(TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options) : Parser(input) {
  uCParser::initialize();
  _interpreter = new atn::ParserATNSimulator(this, *ucParserStaticData->atn, ucParserStaticData->decisionToDFA, ucParserStaticData->sharedContextCache, options);
}

uCParser::~uCParser() {
  delete _interpreter;
}

const atn::ATN& uCParser::getATN() const {
  return *ucParserStaticData->atn;
}

std::string uCParser::getGrammarFileName() const {
  return "uC.g4";
}

const std::vector<std::string>& uCParser::getRuleNames() const {
  return ucParserStaticData->ruleNames;
}

const dfa::Vocabulary& uCParser::getVocabulary() const {
  return ucParserStaticData->vocabulary;
}

antlr4::atn::SerializedATNView uCParser::getSerializedATN() const {
  return ucParserStaticData->serializedATN;
}


//----------------- ProgramContext ------------------------------------------------------------------

uCParser::ProgramContext::ProgramContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

uCParser::DeclsContext* uCParser::ProgramContext::decls() {
  return getRuleContext<uCParser::DeclsContext>(0);
}

uCParser::FunctionsContext* uCParser::ProgramContext::functions() {
  return getRuleContext<uCParser::FunctionsContext>(0);
}

tree::TerminalNode* uCParser::ProgramContext::EOF() {
  return getToken(uCParser::EOF, 0);
}


size_t uCParser::ProgramContext::getRuleIndex() const {
  return uCParser::RuleProgram;
}


std::any uCParser::ProgramContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitProgram(this);
  else
    return visitor->visitChildren(this);
}

uCParser::ProgramContext* uCParser::program() {
  ProgramContext *_localctx = _tracker.createInstance<ProgramContext>(_ctx, getState());
  enterRule(_localctx, 0, uCParser::RuleProgram);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(66);
    decls();
    setState(67);
    functions();
    setState(68);
    match(uCParser::EOF);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- DeclsContext ------------------------------------------------------------------

uCParser::DeclsContext::DeclsContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

uCParser::Var_declContext* uCParser::DeclsContext::var_decl() {
  return getRuleContext<uCParser::Var_declContext>(0);
}

uCParser::DeclsContext* uCParser::DeclsContext::decls() {
  return getRuleContext<uCParser::DeclsContext>(0);
}

uCParser::Str_declContext* uCParser::DeclsContext::str_decl() {
  return getRuleContext<uCParser::Str_declContext>(0);
}

uCParser::Func_declContext* uCParser::DeclsContext::func_decl() {
  return getRuleContext<uCParser::Func_declContext>(0);
}


size_t uCParser::DeclsContext::getRuleIndex() const {
  return uCParser::RuleDecls;
}


std::any uCParser::DeclsContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitDecls(this);
  else
    return visitor->visitChildren(this);
}

uCParser::DeclsContext* uCParser::decls() {
  DeclsContext *_localctx = _tracker.createInstance<DeclsContext>(_ctx, getState());
  enterRule(_localctx, 2, uCParser::RuleDecls);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(80);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 0, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(70);
      var_decl();
      setState(71);
      decls();
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(73);
      str_decl();
      setState(74);
      decls();
      break;
    }

    case 3: {
      enterOuterAlt(_localctx, 3);
      setState(76);
      func_decl();
      setState(77);
      decls();
      break;
    }

    case 4: {
      enterOuterAlt(_localctx, 4);

      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Var_declsContext ------------------------------------------------------------------

uCParser::Var_declsContext::Var_declsContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

uCParser::Var_declContext* uCParser::Var_declsContext::var_decl() {
  return getRuleContext<uCParser::Var_declContext>(0);
}

uCParser::Var_declsContext* uCParser::Var_declsContext::var_decls() {
  return getRuleContext<uCParser::Var_declsContext>(0);
}


size_t uCParser::Var_declsContext::getRuleIndex() const {
  return uCParser::RuleVar_decls;
}


std::any uCParser::Var_declsContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitVar_decls(this);
  else
    return visitor->visitChildren(this);
}

uCParser::Var_declsContext* uCParser::var_decls() {
  Var_declsContext *_localctx = _tracker.createInstance<Var_declsContext>(_ctx, getState());
  enterRule(_localctx, 4, uCParser::RuleVar_decls);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(86);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case uCParser::T__5:
      case uCParser::T__6: {
        enterOuterAlt(_localctx, 1);
        setState(82);
        var_decl();
        setState(83);
        var_decls();
        break;
      }

      case uCParser::T__8:
      case uCParser::T__11:
      case uCParser::T__12:
      case uCParser::T__13:
      case uCParser::T__14:
      case uCParser::T__16:
      case uCParser::IDENTIFIER: {
        enterOuterAlt(_localctx, 2);

        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- IdentContext ------------------------------------------------------------------

uCParser::IdentContext::IdentContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* uCParser::IdentContext::IDENTIFIER() {
  return getToken(uCParser::IDENTIFIER, 0);
}


size_t uCParser::IdentContext::getRuleIndex() const {
  return uCParser::RuleIdent;
}


std::any uCParser::IdentContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitIdent(this);
  else
    return visitor->visitChildren(this);
}

uCParser::IdentContext* uCParser::ident() {
  IdentContext *_localctx = _tracker.createInstance<IdentContext>(_ctx, getState());
  enterRule(_localctx, 6, uCParser::RuleIdent);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(88);
    match(uCParser::IDENTIFIER);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Var_declContext ------------------------------------------------------------------

uCParser::Var_declContext::Var_declContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

uCParser::Base_typeContext* uCParser::Var_declContext::base_type() {
  return getRuleContext<uCParser::Base_typeContext>(0);
}

uCParser::IdentContext* uCParser::Var_declContext::ident() {
  return getRuleContext<uCParser::IdentContext>(0);
}


size_t uCParser::Var_declContext::getRuleIndex() const {
  return uCParser::RuleVar_decl;
}


std::any uCParser::Var_declContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitVar_decl(this);
  else
    return visitor->visitChildren(this);
}

uCParser::Var_declContext* uCParser::var_decl() {
  Var_declContext *_localctx = _tracker.createInstance<Var_declContext>(_ctx, getState());
  enterRule(_localctx, 8, uCParser::RuleVar_decl);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(90);
    base_type();
    setState(91);
    ident();
    setState(92);
    match(uCParser::T__0);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Str_declContext ------------------------------------------------------------------

uCParser::Str_declContext::Str_declContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

uCParser::IdentContext* uCParser::Str_declContext::ident() {
  return getRuleContext<uCParser::IdentContext>(0);
}

tree::TerminalNode* uCParser::Str_declContext::STR_LITERAL() {
  return getToken(uCParser::STR_LITERAL, 0);
}


size_t uCParser::Str_declContext::getRuleIndex() const {
  return uCParser::RuleStr_decl;
}


std::any uCParser::Str_declContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitStr_decl(this);
  else
    return visitor->visitChildren(this);
}

uCParser::Str_declContext* uCParser::str_decl() {
  Str_declContext *_localctx = _tracker.createInstance<Str_declContext>(_ctx, getState());
  enterRule(_localctx, 10, uCParser::RuleStr_decl);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(94);
    match(uCParser::T__1);
    setState(95);
    ident();
    setState(96);
    match(uCParser::T__2);
    setState(97);
    match(uCParser::STR_LITERAL);
    setState(98);
    match(uCParser::T__0);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Func_declContext ------------------------------------------------------------------

uCParser::Func_declContext::Func_declContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

uCParser::Func_typeContext* uCParser::Func_declContext::func_type() {
  return getRuleContext<uCParser::Func_typeContext>(0);
}

uCParser::IdentContext* uCParser::Func_declContext::ident() {
  return getRuleContext<uCParser::IdentContext>(0);
}

uCParser::ParamsContext* uCParser::Func_declContext::params() {
  return getRuleContext<uCParser::ParamsContext>(0);
}


size_t uCParser::Func_declContext::getRuleIndex() const {
  return uCParser::RuleFunc_decl;
}


std::any uCParser::Func_declContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitFunc_decl(this);
  else
    return visitor->visitChildren(this);
}

uCParser::Func_declContext* uCParser::func_decl() {
  Func_declContext *_localctx = _tracker.createInstance<Func_declContext>(_ctx, getState());
  enterRule(_localctx, 12, uCParser::RuleFunc_decl);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(100);
    func_type();
    setState(101);
    ident();
    setState(102);
    match(uCParser::T__3);
    setState(104);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 196) != 0)) {
      setState(103);
      params();
    }
    setState(106);
    match(uCParser::T__4);
    setState(107);
    match(uCParser::T__0);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Base_typeContext ------------------------------------------------------------------

uCParser::Base_typeContext::Base_typeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t uCParser::Base_typeContext::getRuleIndex() const {
  return uCParser::RuleBase_type;
}


std::any uCParser::Base_typeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitBase_type(this);
  else
    return visitor->visitChildren(this);
}

uCParser::Base_typeContext* uCParser::base_type() {
  Base_typeContext *_localctx = _tracker.createInstance<Base_typeContext>(_ctx, getState());
  enterRule(_localctx, 14, uCParser::RuleBase_type);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(109);
    _la = _input->LA(1);
    if (!(_la == uCParser::T__5

    || _la == uCParser::T__6)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FunctionsContext ------------------------------------------------------------------

uCParser::FunctionsContext::FunctionsContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

uCParser::FunctionContext* uCParser::FunctionsContext::function() {
  return getRuleContext<uCParser::FunctionContext>(0);
}

uCParser::FunctionsContext* uCParser::FunctionsContext::functions() {
  return getRuleContext<uCParser::FunctionsContext>(0);
}


size_t uCParser::FunctionsContext::getRuleIndex() const {
  return uCParser::RuleFunctions;
}


std::any uCParser::FunctionsContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitFunctions(this);
  else
    return visitor->visitChildren(this);
}

uCParser::FunctionsContext* uCParser::functions() {
  FunctionsContext *_localctx = _tracker.createInstance<FunctionsContext>(_ctx, getState());
  enterRule(_localctx, 16, uCParser::RuleFunctions);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(115);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case uCParser::T__1:
      case uCParser::T__5:
      case uCParser::T__6:
      case uCParser::T__9: {
        enterOuterAlt(_localctx, 1);
        setState(111);
        function();
        setState(112);
        functions();
        break;
      }

      case uCParser::EOF: {
        enterOuterAlt(_localctx, 2);

        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FunctionContext ------------------------------------------------------------------

uCParser::FunctionContext::FunctionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

uCParser::Func_typeContext* uCParser::FunctionContext::func_type() {
  return getRuleContext<uCParser::Func_typeContext>(0);
}

uCParser::IdentContext* uCParser::FunctionContext::ident() {
  return getRuleContext<uCParser::IdentContext>(0);
}

uCParser::Var_declsContext* uCParser::FunctionContext::var_decls() {
  return getRuleContext<uCParser::Var_declsContext>(0);
}

uCParser::StatementsContext* uCParser::FunctionContext::statements() {
  return getRuleContext<uCParser::StatementsContext>(0);
}

uCParser::ParamsContext* uCParser::FunctionContext::params() {
  return getRuleContext<uCParser::ParamsContext>(0);
}


size_t uCParser::FunctionContext::getRuleIndex() const {
  return uCParser::RuleFunction;
}


std::any uCParser::FunctionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitFunction(this);
  else
    return visitor->visitChildren(this);
}

uCParser::FunctionContext* uCParser::function() {
  FunctionContext *_localctx = _tracker.createInstance<FunctionContext>(_ctx, getState());
  enterRule(_localctx, 18, uCParser::RuleFunction);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(117);
    func_type();
    setState(118);
    ident();
    setState(119);
    match(uCParser::T__3);
    setState(121);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 196) != 0)) {
      setState(120);
      params();
    }
    setState(123);
    match(uCParser::T__4);
    setState(124);
    match(uCParser::T__7);
    setState(125);
    var_decls();
    setState(126);
    statements();
    setState(127);
    match(uCParser::T__8);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Func_typeContext ------------------------------------------------------------------

uCParser::Func_typeContext::Func_typeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

uCParser::Base_typeContext* uCParser::Func_typeContext::base_type() {
  return getRuleContext<uCParser::Base_typeContext>(0);
}


size_t uCParser::Func_typeContext::getRuleIndex() const {
  return uCParser::RuleFunc_type;
}


std::any uCParser::Func_typeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitFunc_type(this);
  else
    return visitor->visitChildren(this);
}

uCParser::Func_typeContext* uCParser::func_type() {
  Func_typeContext *_localctx = _tracker.createInstance<Func_typeContext>(_ctx, getState());
  enterRule(_localctx, 20, uCParser::RuleFunc_type);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(132);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case uCParser::T__5:
      case uCParser::T__6: {
        enterOuterAlt(_localctx, 1);
        setState(129);
        base_type();
        break;
      }

      case uCParser::T__1: {
        enterOuterAlt(_localctx, 2);
        setState(130);
        match(uCParser::T__1);
        break;
      }

      case uCParser::T__9: {
        enterOuterAlt(_localctx, 3);
        setState(131);
        match(uCParser::T__9);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ParamsContext ------------------------------------------------------------------

uCParser::ParamsContext::ParamsContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<uCParser::ParamContext *> uCParser::ParamsContext::param() {
  return getRuleContexts<uCParser::ParamContext>();
}

uCParser::ParamContext* uCParser::ParamsContext::param(size_t i) {
  return getRuleContext<uCParser::ParamContext>(i);
}


size_t uCParser::ParamsContext::getRuleIndex() const {
  return uCParser::RuleParams;
}


std::any uCParser::ParamsContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitParams(this);
  else
    return visitor->visitChildren(this);
}

uCParser::ParamsContext* uCParser::params() {
  ParamsContext *_localctx = _tracker.createInstance<ParamsContext>(_ctx, getState());
  enterRule(_localctx, 22, uCParser::RuleParams);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(134);
    param();
    setState(139);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == uCParser::T__10) {
      setState(135);
      match(uCParser::T__10);
      setState(136);
      param();
      setState(141);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ParamContext ------------------------------------------------------------------

uCParser::ParamContext::ParamContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

uCParser::Param_typeContext* uCParser::ParamContext::param_type() {
  return getRuleContext<uCParser::Param_typeContext>(0);
}

uCParser::IdentContext* uCParser::ParamContext::ident() {
  return getRuleContext<uCParser::IdentContext>(0);
}


size_t uCParser::ParamContext::getRuleIndex() const {
  return uCParser::RuleParam;
}


std::any uCParser::ParamContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitParam(this);
  else
    return visitor->visitChildren(this);
}

uCParser::ParamContext* uCParser::param() {
  ParamContext *_localctx = _tracker.createInstance<ParamContext>(_ctx, getState());
  enterRule(_localctx, 24, uCParser::RuleParam);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(142);
    param_type();
    setState(143);
    ident();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Param_typeContext ------------------------------------------------------------------

uCParser::Param_typeContext::Param_typeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

uCParser::Base_typeContext* uCParser::Param_typeContext::base_type() {
  return getRuleContext<uCParser::Base_typeContext>(0);
}


size_t uCParser::Param_typeContext::getRuleIndex() const {
  return uCParser::RuleParam_type;
}


std::any uCParser::Param_typeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitParam_type(this);
  else
    return visitor->visitChildren(this);
}

uCParser::Param_typeContext* uCParser::param_type() {
  Param_typeContext *_localctx = _tracker.createInstance<Param_typeContext>(_ctx, getState());
  enterRule(_localctx, 26, uCParser::RuleParam_type);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(147);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case uCParser::T__5:
      case uCParser::T__6: {
        enterOuterAlt(_localctx, 1);
        setState(145);
        base_type();
        break;
      }

      case uCParser::T__1: {
        enterOuterAlt(_localctx, 2);
        setState(146);
        match(uCParser::T__1);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- StatementsContext ------------------------------------------------------------------

uCParser::StatementsContext::StatementsContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

uCParser::StatementContext* uCParser::StatementsContext::statement() {
  return getRuleContext<uCParser::StatementContext>(0);
}

uCParser::StatementsContext* uCParser::StatementsContext::statements() {
  return getRuleContext<uCParser::StatementsContext>(0);
}


size_t uCParser::StatementsContext::getRuleIndex() const {
  return uCParser::RuleStatements;
}


std::any uCParser::StatementsContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitStatements(this);
  else
    return visitor->visitChildren(this);
}

uCParser::StatementsContext* uCParser::statements() {
  StatementsContext *_localctx = _tracker.createInstance<StatementsContext>(_ctx, getState());
  enterRule(_localctx, 28, uCParser::RuleStatements);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(153);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case uCParser::T__11:
      case uCParser::T__12:
      case uCParser::T__13:
      case uCParser::T__14:
      case uCParser::T__16:
      case uCParser::IDENTIFIER: {
        enterOuterAlt(_localctx, 1);
        setState(149);
        statement();
        setState(150);
        statements();
        break;
      }

      case uCParser::T__8: {
        enterOuterAlt(_localctx, 2);

        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- StatementContext ------------------------------------------------------------------

uCParser::StatementContext::StatementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

uCParser::Base_stmtContext* uCParser::StatementContext::base_stmt() {
  return getRuleContext<uCParser::Base_stmtContext>(0);
}

uCParser::If_stmtContext* uCParser::StatementContext::if_stmt() {
  return getRuleContext<uCParser::If_stmtContext>(0);
}

uCParser::While_stmtContext* uCParser::StatementContext::while_stmt() {
  return getRuleContext<uCParser::While_stmtContext>(0);
}


size_t uCParser::StatementContext::getRuleIndex() const {
  return uCParser::RuleStatement;
}


std::any uCParser::StatementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitStatement(this);
  else
    return visitor->visitChildren(this);
}

uCParser::StatementContext* uCParser::statement() {
  StatementContext *_localctx = _tracker.createInstance<StatementContext>(_ctx, getState());
  enterRule(_localctx, 30, uCParser::RuleStatement);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(160);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case uCParser::T__11:
      case uCParser::T__12:
      case uCParser::T__13:
      case uCParser::IDENTIFIER: {
        enterOuterAlt(_localctx, 1);
        setState(155);
        base_stmt();
        setState(156);
        match(uCParser::T__0);
        break;
      }

      case uCParser::T__14: {
        enterOuterAlt(_localctx, 2);
        setState(158);
        if_stmt();
        break;
      }

      case uCParser::T__16: {
        enterOuterAlt(_localctx, 3);
        setState(159);
        while_stmt();
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Base_stmtContext ------------------------------------------------------------------

uCParser::Base_stmtContext::Base_stmtContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

uCParser::Assign_stmtContext* uCParser::Base_stmtContext::assign_stmt() {
  return getRuleContext<uCParser::Assign_stmtContext>(0);
}

uCParser::Func_callContext* uCParser::Base_stmtContext::func_call() {
  return getRuleContext<uCParser::Func_callContext>(0);
}

uCParser::Read_stmtContext* uCParser::Base_stmtContext::read_stmt() {
  return getRuleContext<uCParser::Read_stmtContext>(0);
}

uCParser::Print_stmtContext* uCParser::Base_stmtContext::print_stmt() {
  return getRuleContext<uCParser::Print_stmtContext>(0);
}

uCParser::Return_stmtContext* uCParser::Base_stmtContext::return_stmt() {
  return getRuleContext<uCParser::Return_stmtContext>(0);
}


size_t uCParser::Base_stmtContext::getRuleIndex() const {
  return uCParser::RuleBase_stmt;
}


std::any uCParser::Base_stmtContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitBase_stmt(this);
  else
    return visitor->visitChildren(this);
}

uCParser::Base_stmtContext* uCParser::base_stmt() {
  Base_stmtContext *_localctx = _tracker.createInstance<Base_stmtContext>(_ctx, getState());
  enterRule(_localctx, 32, uCParser::RuleBase_stmt);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(167);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 10, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(162);
      assign_stmt();
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(163);
      func_call();
      break;
    }

    case 3: {
      enterOuterAlt(_localctx, 3);
      setState(164);
      read_stmt();
      break;
    }

    case 4: {
      enterOuterAlt(_localctx, 4);
      setState(165);
      print_stmt();
      break;
    }

    case 5: {
      enterOuterAlt(_localctx, 5);
      setState(166);
      return_stmt();
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Read_stmtContext ------------------------------------------------------------------

uCParser::Read_stmtContext::Read_stmtContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

uCParser::IdentContext* uCParser::Read_stmtContext::ident() {
  return getRuleContext<uCParser::IdentContext>(0);
}


size_t uCParser::Read_stmtContext::getRuleIndex() const {
  return uCParser::RuleRead_stmt;
}


std::any uCParser::Read_stmtContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitRead_stmt(this);
  else
    return visitor->visitChildren(this);
}

uCParser::Read_stmtContext* uCParser::read_stmt() {
  Read_stmtContext *_localctx = _tracker.createInstance<Read_stmtContext>(_ctx, getState());
  enterRule(_localctx, 34, uCParser::RuleRead_stmt);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(169);
    match(uCParser::T__11);
    setState(170);
    match(uCParser::T__3);
    setState(171);
    ident();
    setState(172);
    match(uCParser::T__4);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Print_stmtContext ------------------------------------------------------------------

uCParser::Print_stmtContext::Print_stmtContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

uCParser::ExprContext* uCParser::Print_stmtContext::expr() {
  return getRuleContext<uCParser::ExprContext>(0);
}


size_t uCParser::Print_stmtContext::getRuleIndex() const {
  return uCParser::RulePrint_stmt;
}


std::any uCParser::Print_stmtContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitPrint_stmt(this);
  else
    return visitor->visitChildren(this);
}

uCParser::Print_stmtContext* uCParser::print_stmt() {
  Print_stmtContext *_localctx = _tracker.createInstance<Print_stmtContext>(_ctx, getState());
  enterRule(_localctx, 36, uCParser::RulePrint_stmt);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(174);
    match(uCParser::T__12);
    setState(175);
    match(uCParser::T__3);
    setState(176);
    expr(0);
    setState(177);
    match(uCParser::T__4);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Return_stmtContext ------------------------------------------------------------------

uCParser::Return_stmtContext::Return_stmtContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

uCParser::ExprContext* uCParser::Return_stmtContext::expr() {
  return getRuleContext<uCParser::ExprContext>(0);
}


size_t uCParser::Return_stmtContext::getRuleIndex() const {
  return uCParser::RuleReturn_stmt;
}


std::any uCParser::Return_stmtContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitReturn_stmt(this);
  else
    return visitor->visitChildren(this);
}

uCParser::Return_stmtContext* uCParser::return_stmt() {
  Return_stmtContext *_localctx = _tracker.createInstance<Return_stmtContext>(_ctx, getState());
  enterRule(_localctx, 38, uCParser::RuleReturn_stmt);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(179);
    match(uCParser::T__13);
    setState(180);
    expr(0);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Assign_stmtContext ------------------------------------------------------------------

uCParser::Assign_stmtContext::Assign_stmtContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

uCParser::IdentContext* uCParser::Assign_stmtContext::ident() {
  return getRuleContext<uCParser::IdentContext>(0);
}

uCParser::ExprContext* uCParser::Assign_stmtContext::expr() {
  return getRuleContext<uCParser::ExprContext>(0);
}


size_t uCParser::Assign_stmtContext::getRuleIndex() const {
  return uCParser::RuleAssign_stmt;
}


std::any uCParser::Assign_stmtContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitAssign_stmt(this);
  else
    return visitor->visitChildren(this);
}

uCParser::Assign_stmtContext* uCParser::assign_stmt() {
  Assign_stmtContext *_localctx = _tracker.createInstance<Assign_stmtContext>(_ctx, getState());
  enterRule(_localctx, 40, uCParser::RuleAssign_stmt);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(182);
    ident();
    setState(183);
    match(uCParser::T__2);
    setState(184);
    expr(0);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Func_callContext ------------------------------------------------------------------

uCParser::Func_callContext::Func_callContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

uCParser::IdentContext* uCParser::Func_callContext::ident() {
  return getRuleContext<uCParser::IdentContext>(0);
}

uCParser::ArgsContext* uCParser::Func_callContext::args() {
  return getRuleContext<uCParser::ArgsContext>(0);
}


size_t uCParser::Func_callContext::getRuleIndex() const {
  return uCParser::RuleFunc_call;
}


std::any uCParser::Func_callContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitFunc_call(this);
  else
    return visitor->visitChildren(this);
}

uCParser::Func_callContext* uCParser::func_call() {
  Func_callContext *_localctx = _tracker.createInstance<Func_callContext>(_ctx, getState());
  enterRule(_localctx, 42, uCParser::RuleFunc_call);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(186);
    ident();
    setState(187);
    match(uCParser::T__3);
    setState(189);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 1879310352) != 0)) {
      setState(188);
      args();
    }
    setState(191);
    match(uCParser::T__4);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ArgsContext ------------------------------------------------------------------

uCParser::ArgsContext::ArgsContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<uCParser::ExprContext *> uCParser::ArgsContext::expr() {
  return getRuleContexts<uCParser::ExprContext>();
}

uCParser::ExprContext* uCParser::ArgsContext::expr(size_t i) {
  return getRuleContext<uCParser::ExprContext>(i);
}


size_t uCParser::ArgsContext::getRuleIndex() const {
  return uCParser::RuleArgs;
}


std::any uCParser::ArgsContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitArgs(this);
  else
    return visitor->visitChildren(this);
}

uCParser::ArgsContext* uCParser::args() {
  ArgsContext *_localctx = _tracker.createInstance<ArgsContext>(_ctx, getState());
  enterRule(_localctx, 44, uCParser::RuleArgs);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(193);
    expr(0);
    setState(198);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == uCParser::T__10) {
      setState(194);
      match(uCParser::T__10);
      setState(195);
      expr(0);
      setState(200);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- If_stmtContext ------------------------------------------------------------------

uCParser::If_stmtContext::If_stmtContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

uCParser::CondContext* uCParser::If_stmtContext::cond() {
  return getRuleContext<uCParser::CondContext>(0);
}

std::vector<uCParser::StatementsContext *> uCParser::If_stmtContext::statements() {
  return getRuleContexts<uCParser::StatementsContext>();
}

uCParser::StatementsContext* uCParser::If_stmtContext::statements(size_t i) {
  return getRuleContext<uCParser::StatementsContext>(i);
}


size_t uCParser::If_stmtContext::getRuleIndex() const {
  return uCParser::RuleIf_stmt;
}


std::any uCParser::If_stmtContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitIf_stmt(this);
  else
    return visitor->visitChildren(this);
}

uCParser::If_stmtContext* uCParser::if_stmt() {
  If_stmtContext *_localctx = _tracker.createInstance<If_stmtContext>(_ctx, getState());
  enterRule(_localctx, 46, uCParser::RuleIf_stmt);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(201);
    match(uCParser::T__14);
    setState(202);
    match(uCParser::T__3);
    setState(203);
    cond();
    setState(204);
    match(uCParser::T__4);
    setState(205);
    match(uCParser::T__7);
    setState(206);
    statements();
    setState(207);
    match(uCParser::T__8);
    setState(213);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == uCParser::T__15) {
      setState(208);
      match(uCParser::T__15);
      setState(209);
      match(uCParser::T__7);
      setState(210);
      statements();
      setState(211);
      match(uCParser::T__8);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- While_stmtContext ------------------------------------------------------------------

uCParser::While_stmtContext::While_stmtContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

uCParser::CondContext* uCParser::While_stmtContext::cond() {
  return getRuleContext<uCParser::CondContext>(0);
}

uCParser::StatementsContext* uCParser::While_stmtContext::statements() {
  return getRuleContext<uCParser::StatementsContext>(0);
}


size_t uCParser::While_stmtContext::getRuleIndex() const {
  return uCParser::RuleWhile_stmt;
}


std::any uCParser::While_stmtContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitWhile_stmt(this);
  else
    return visitor->visitChildren(this);
}

uCParser::While_stmtContext* uCParser::while_stmt() {
  While_stmtContext *_localctx = _tracker.createInstance<While_stmtContext>(_ctx, getState());
  enterRule(_localctx, 48, uCParser::RuleWhile_stmt);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(215);
    match(uCParser::T__16);
    setState(216);
    match(uCParser::T__3);
    setState(217);
    cond();
    setState(218);
    match(uCParser::T__4);
    setState(219);
    match(uCParser::T__7);
    setState(220);
    statements();
    setState(221);
    match(uCParser::T__8);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- PrimaryContext ------------------------------------------------------------------

uCParser::PrimaryContext::PrimaryContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

uCParser::Func_callContext* uCParser::PrimaryContext::func_call() {
  return getRuleContext<uCParser::Func_callContext>(0);
}

uCParser::IdentContext* uCParser::PrimaryContext::ident() {
  return getRuleContext<uCParser::IdentContext>(0);
}

uCParser::ExprContext* uCParser::PrimaryContext::expr() {
  return getRuleContext<uCParser::ExprContext>(0);
}

uCParser::Unaryminus_exprContext* uCParser::PrimaryContext::unaryminus_expr() {
  return getRuleContext<uCParser::Unaryminus_exprContext>(0);
}

tree::TerminalNode* uCParser::PrimaryContext::INT_LITERAL() {
  return getToken(uCParser::INT_LITERAL, 0);
}

tree::TerminalNode* uCParser::PrimaryContext::FLOAT_LITERAL() {
  return getToken(uCParser::FLOAT_LITERAL, 0);
}


size_t uCParser::PrimaryContext::getRuleIndex() const {
  return uCParser::RulePrimary;
}


std::any uCParser::PrimaryContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitPrimary(this);
  else
    return visitor->visitChildren(this);
}

uCParser::PrimaryContext* uCParser::primary() {
  PrimaryContext *_localctx = _tracker.createInstance<PrimaryContext>(_ctx, getState());
  enterRule(_localctx, 50, uCParser::RulePrimary);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(232);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 14, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(223);
      func_call();
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(224);
      ident();
      break;
    }

    case 3: {
      enterOuterAlt(_localctx, 3);
      setState(225);
      match(uCParser::T__3);
      setState(226);
      expr(0);
      setState(227);
      match(uCParser::T__4);
      break;
    }

    case 4: {
      enterOuterAlt(_localctx, 4);
      setState(229);
      unaryminus_expr();
      break;
    }

    case 5: {
      enterOuterAlt(_localctx, 5);
      setState(230);
      match(uCParser::INT_LITERAL);
      break;
    }

    case 6: {
      enterOuterAlt(_localctx, 6);
      setState(231);
      match(uCParser::FLOAT_LITERAL);
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Unaryminus_exprContext ------------------------------------------------------------------

uCParser::Unaryminus_exprContext::Unaryminus_exprContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

uCParser::ExprContext* uCParser::Unaryminus_exprContext::expr() {
  return getRuleContext<uCParser::ExprContext>(0);
}


size_t uCParser::Unaryminus_exprContext::getRuleIndex() const {
  return uCParser::RuleUnaryminus_expr;
}


std::any uCParser::Unaryminus_exprContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitUnaryminus_expr(this);
  else
    return visitor->visitChildren(this);
}

uCParser::Unaryminus_exprContext* uCParser::unaryminus_expr() {
  Unaryminus_exprContext *_localctx = _tracker.createInstance<Unaryminus_exprContext>(_ctx, getState());
  enterRule(_localctx, 52, uCParser::RuleUnaryminus_expr);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(234);
    match(uCParser::T__17);
    setState(235);
    expr(0);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ExprContext ------------------------------------------------------------------

uCParser::ExprContext::ExprContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

uCParser::TermContext* uCParser::ExprContext::term() {
  return getRuleContext<uCParser::TermContext>(0);
}

uCParser::ExprContext* uCParser::ExprContext::expr() {
  return getRuleContext<uCParser::ExprContext>(0);
}

uCParser::AddopContext* uCParser::ExprContext::addop() {
  return getRuleContext<uCParser::AddopContext>(0);
}


size_t uCParser::ExprContext::getRuleIndex() const {
  return uCParser::RuleExpr;
}


std::any uCParser::ExprContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitExpr(this);
  else
    return visitor->visitChildren(this);
}


uCParser::ExprContext* uCParser::expr() {
   return expr(0);
}

uCParser::ExprContext* uCParser::expr(int precedence) {
  ParserRuleContext *parentContext = _ctx;
  size_t parentState = getState();
  uCParser::ExprContext *_localctx = _tracker.createInstance<ExprContext>(_ctx, parentState);
  uCParser::ExprContext *previousContext = _localctx;
  (void)previousContext; // Silence compiler, in case the context is not used by generated code.
  size_t startState = 54;
  enterRecursionRule(_localctx, 54, uCParser::RuleExpr, precedence);

    

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    unrollRecursionContexts(parentContext);
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(238);
    term(0);
    _ctx->stop = _input->LT(-1);
    setState(246);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 15, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        _localctx = _tracker.createInstance<ExprContext>(parentContext, parentState);
        pushNewRecursionContext(_localctx, startState, RuleExpr);
        setState(240);

        if (!(precpred(_ctx, 1))) throw FailedPredicateException(this, "precpred(_ctx, 1)");
        setState(241);
        addop();
        setState(242);
        term(0); 
      }
      setState(248);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 15, _ctx);
    }
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }
  return _localctx;
}

//----------------- TermContext ------------------------------------------------------------------

uCParser::TermContext::TermContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

uCParser::PrimaryContext* uCParser::TermContext::primary() {
  return getRuleContext<uCParser::PrimaryContext>(0);
}

uCParser::TermContext* uCParser::TermContext::term() {
  return getRuleContext<uCParser::TermContext>(0);
}

uCParser::MulopContext* uCParser::TermContext::mulop() {
  return getRuleContext<uCParser::MulopContext>(0);
}


size_t uCParser::TermContext::getRuleIndex() const {
  return uCParser::RuleTerm;
}


std::any uCParser::TermContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitTerm(this);
  else
    return visitor->visitChildren(this);
}


uCParser::TermContext* uCParser::term() {
   return term(0);
}

uCParser::TermContext* uCParser::term(int precedence) {
  ParserRuleContext *parentContext = _ctx;
  size_t parentState = getState();
  uCParser::TermContext *_localctx = _tracker.createInstance<TermContext>(_ctx, parentState);
  uCParser::TermContext *previousContext = _localctx;
  (void)previousContext; // Silence compiler, in case the context is not used by generated code.
  size_t startState = 56;
  enterRecursionRule(_localctx, 56, uCParser::RuleTerm, precedence);

    

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    unrollRecursionContexts(parentContext);
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(250);
    primary();
    _ctx->stop = _input->LT(-1);
    setState(258);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 16, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        _localctx = _tracker.createInstance<TermContext>(parentContext, parentState);
        pushNewRecursionContext(_localctx, startState, RuleTerm);
        setState(252);

        if (!(precpred(_ctx, 1))) throw FailedPredicateException(this, "precpred(_ctx, 1)");
        setState(253);
        mulop();
        setState(254);
        primary(); 
      }
      setState(260);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 16, _ctx);
    }
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }
  return _localctx;
}

//----------------- CondContext ------------------------------------------------------------------

uCParser::CondContext::CondContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<uCParser::ExprContext *> uCParser::CondContext::expr() {
  return getRuleContexts<uCParser::ExprContext>();
}

uCParser::ExprContext* uCParser::CondContext::expr(size_t i) {
  return getRuleContext<uCParser::ExprContext>(i);
}

uCParser::CmpopContext* uCParser::CondContext::cmpop() {
  return getRuleContext<uCParser::CmpopContext>(0);
}


size_t uCParser::CondContext::getRuleIndex() const {
  return uCParser::RuleCond;
}


std::any uCParser::CondContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitCond(this);
  else
    return visitor->visitChildren(this);
}

uCParser::CondContext* uCParser::cond() {
  CondContext *_localctx = _tracker.createInstance<CondContext>(_ctx, getState());
  enterRule(_localctx, 58, uCParser::RuleCond);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(261);
    expr(0);
    setState(262);
    cmpop();
    setState(263);
    expr(0);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- CmpopContext ------------------------------------------------------------------

uCParser::CmpopContext::CmpopContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t uCParser::CmpopContext::getRuleIndex() const {
  return uCParser::RuleCmpop;
}


std::any uCParser::CmpopContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitCmpop(this);
  else
    return visitor->visitChildren(this);
}

uCParser::CmpopContext* uCParser::cmpop() {
  CmpopContext *_localctx = _tracker.createInstance<CmpopContext>(_ctx, getState());
  enterRule(_localctx, 60, uCParser::RuleCmpop);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(265);
    _la = _input->LA(1);
    if (!((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 33030144) != 0))) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- MulopContext ------------------------------------------------------------------

uCParser::MulopContext::MulopContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t uCParser::MulopContext::getRuleIndex() const {
  return uCParser::RuleMulop;
}


std::any uCParser::MulopContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitMulop(this);
  else
    return visitor->visitChildren(this);
}

uCParser::MulopContext* uCParser::mulop() {
  MulopContext *_localctx = _tracker.createInstance<MulopContext>(_ctx, getState());
  enterRule(_localctx, 62, uCParser::RuleMulop);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(267);
    _la = _input->LA(1);
    if (!(_la == uCParser::T__24

    || _la == uCParser::T__25)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- AddopContext ------------------------------------------------------------------

uCParser::AddopContext::AddopContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t uCParser::AddopContext::getRuleIndex() const {
  return uCParser::RuleAddop;
}


std::any uCParser::AddopContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<uCVisitor*>(visitor))
    return parserVisitor->visitAddop(this);
  else
    return visitor->visitChildren(this);
}

uCParser::AddopContext* uCParser::addop() {
  AddopContext *_localctx = _tracker.createInstance<AddopContext>(_ctx, getState());
  enterRule(_localctx, 64, uCParser::RuleAddop);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(269);
    _la = _input->LA(1);
    if (!(_la == uCParser::T__17

    || _la == uCParser::T__26)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

bool uCParser::sempred(RuleContext *context, size_t ruleIndex, size_t predicateIndex) {
  switch (ruleIndex) {
    case 27: return exprSempred(antlrcpp::downCast<ExprContext *>(context), predicateIndex);
    case 28: return termSempred(antlrcpp::downCast<TermContext *>(context), predicateIndex);

  default:
    break;
  }
  return true;
}

bool uCParser::exprSempred(ExprContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 0: return precpred(_ctx, 1);

  default:
    break;
  }
  return true;
}

bool uCParser::termSempred(TermContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 1: return precpred(_ctx, 1);

  default:
    break;
  }
  return true;
}

void uCParser::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  ucParserInitialize();
#else
  ::antlr4::internal::call_once(ucParserOnceFlag, ucParserInitialize);
#endif
}
