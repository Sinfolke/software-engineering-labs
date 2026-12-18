#include "Parser.h"

#include <ispa_core.hpp>

auto Parser::TokensToString(std::size_t id) -> const char* {
	switch (id) {
		case Tokens::HYPHEN_MINUS::id: {
			return TokensStr::HYPHEN_MINUS::id;
			break;
		}
		case Tokens::modules::base::EXIT_OPTION::id: {
			return TokensStr::modules::base::EXIT_OPTION::id;
			break;
		}
		case Tokens::modules::base::DASH::id: {
			return TokensStr::modules::base::DASH::id;
			break;
		}
		case Tokens::modules::base::WORD::id: {
			return TokensStr::modules::base::WORD::id;
			break;
		}
		case Tokens::modules::base::OPTION::id: {
			return TokensStr::modules::base::OPTION::id;
			break;
		}
		case Tokens::__WS::id: {
			return TokensStr::__WS::id;
			break;
		}
		case Tokens::modules::base::head::AUTO::id: {
			return TokensStr::modules::base::head::AUTO::id;
			break;
		}
	}
	throw "Invalid Tokens ID";
}
auto Parser::RulesToString(std::size_t id) -> const char* {
	switch (id) {
		case Rules::modules::base::exit::id: {
			return RulesStr::modules::base::exit::id;
			break;
		}
		case Rules::modules::base::options::id: {
			return RulesStr::modules::base::options::id;
			break;
		}
		case Rules::main::id: {
			return RulesStr::main::id;
			break;
		}
		case Rules::modules::base::interface::id: {
			return RulesStr::modules::base::interface::id;
			break;
		}
		case Rules::modules::base::head::id: {
			return RulesStr::modules::base::head::id;
			break;
		}
		case Rules::modules::base::description::id: {
			return RulesStr::modules::base::description::id;
			break;
		}
		case Rules::modules::base::option::id: {
			return RulesStr::modules::base::option::id;
			break;
		}
	}
	throw "Invalid Rules ID";
}
auto Parser::FlatTypes::HYPHEN_MINUS::write_to_output(::ISPA_CORE::ASTPrinter<std::ostream>& printer) const -> void {
	printer.node("HYPHEN_MINUS", true);
}
auto Parser::FlatTypes::HYPHEN_MINUS::print(std::ostream& os) const -> void {
	::ISPA_CORE::ASTPrinter<std::ostream> printer = ::ISPA_CORE::ASTPrinter<std::ostream>{os};
	write_to_output(printer);
}
auto Parser::FlatTypes::HYPHEN_MINUS::to_string() const -> std::string {
	return ::ISPA_CORE::concat("HYPHEN_MINUS {", "}");
}
auto Parser::FlatTypes::operator<<(std::ostream & os, HYPHEN_MINUS value) -> std::ostream & {
	value.print(os);
	return os;
}
auto Parser::FlatTypes::modules_base_EXIT_OPTION::write_to_output(::ISPA_CORE::ASTPrinter<std::ostream>& printer) const -> void {
	printer.node("modules_base_EXIT_OPTION", true);
}
auto Parser::FlatTypes::modules_base_EXIT_OPTION::print(std::ostream& os) const -> void {
	::ISPA_CORE::ASTPrinter<std::ostream> printer = ::ISPA_CORE::ASTPrinter<std::ostream>{os};
	write_to_output(printer);
}
auto Parser::FlatTypes::modules_base_EXIT_OPTION::to_string() const -> std::string {
	return ::ISPA_CORE::concat("modules_base_EXIT_OPTION {", "}");
}
auto Parser::FlatTypes::operator<<(std::ostream & os, modules_base_EXIT_OPTION value) -> std::ostream & {
	value.print(os);
	return os;
}
auto Parser::FlatTypes::modules::write_to_output(::ISPA_CORE::ASTPrinter<std::ostream>& printer) const -> void {
	printer.node("modules", true);
}
auto Parser::FlatTypes::modules::print(std::ostream& os) const -> void {
	::ISPA_CORE::ASTPrinter<std::ostream> printer = ::ISPA_CORE::ASTPrinter<std::ostream>{os};
	write_to_output(printer);
}
auto Parser::FlatTypes::modules::to_string() const -> std::string {
	return ::ISPA_CORE::concat("modules {", "}");
}
auto Parser::FlatTypes::operator<<(std::ostream & os, modules value) -> std::ostream & {
	value.print(os);
	return os;
}
auto Parser::FlatTypes::modules_base::write_to_output(::ISPA_CORE::ASTPrinter<std::ostream>& printer) const -> void {
	printer.node("modules_base", true);
}
auto Parser::FlatTypes::modules_base::print(std::ostream& os) const -> void {
	::ISPA_CORE::ASTPrinter<std::ostream> printer = ::ISPA_CORE::ASTPrinter<std::ostream>{os};
	write_to_output(printer);
}
auto Parser::FlatTypes::modules_base::to_string() const -> std::string {
	return ::ISPA_CORE::concat("modules_base {", "}");
}
auto Parser::FlatTypes::operator<<(std::ostream & os, modules_base value) -> std::ostream & {
	value.print(os);
	return os;
}
auto Parser::FlatTypes::modules_base_DASH::write_to_output(::ISPA_CORE::ASTPrinter<std::ostream>& printer) const -> void {
	printer.node("modules_base_DASH", true);
}
auto Parser::FlatTypes::modules_base_DASH::print(std::ostream& os) const -> void {
	::ISPA_CORE::ASTPrinter<std::ostream> printer = ::ISPA_CORE::ASTPrinter<std::ostream>{os};
	write_to_output(printer);
}
auto Parser::FlatTypes::modules_base_DASH::to_string() const -> std::string {
	return ::ISPA_CORE::concat("modules_base_DASH {", "}");
}
auto Parser::FlatTypes::operator<<(std::ostream & os, modules_base_DASH value) -> std::ostream & {
	value.print(os);
	return os;
}
auto Parser::FlatTypes::modules_base_WORD::write_to_output(::ISPA_CORE::ASTPrinter<std::ostream>& printer) const -> void {
	printer.node("modules_base_WORD", true);
}
auto Parser::FlatTypes::modules_base_WORD::print(std::ostream& os) const -> void {
	::ISPA_CORE::ASTPrinter<std::ostream> printer = ::ISPA_CORE::ASTPrinter<std::ostream>{os};
	write_to_output(printer);
}
auto Parser::FlatTypes::modules_base_WORD::to_string() const -> std::string {
	return ::ISPA_CORE::concat("modules_base_WORD {", "}");
}
auto Parser::FlatTypes::operator<<(std::ostream & os, modules_base_WORD value) -> std::ostream & {
	value.print(os);
	return os;
}
auto Parser::FlatTypes::modules_base_OPTION::write_to_output(::ISPA_CORE::ASTPrinter<std::ostream>& printer) const -> void {
	printer.node("modules_base_OPTION", false);
	printer.up(false);
	printer.node_with_value("number", number, false);
	printer.node_with_value("label", label, true);
	printer.down();
}
auto Parser::FlatTypes::modules_base_OPTION::print(std::ostream& os) const -> void {
	::ISPA_CORE::ASTPrinter<std::ostream> printer = ::ISPA_CORE::ASTPrinter<std::ostream>{os};
	write_to_output(printer);
}
auto Parser::FlatTypes::modules_base_OPTION::to_string() const -> std::string {
	return ::ISPA_CORE::concat("modules_base_OPTION {", "number = ", number, ", ", "label = ", label, "}");
}
auto Parser::FlatTypes::operator<<(std::ostream & os, modules_base_OPTION value) -> std::ostream & {
	value.print(os);
	return os;
}
auto Parser::FlatTypes::__WS::write_to_output(::ISPA_CORE::ASTPrinter<std::ostream>& printer) const -> void {
	printer.node("__WS", true);
}
auto Parser::FlatTypes::__WS::print(std::ostream& os) const -> void {
	::ISPA_CORE::ASTPrinter<std::ostream> printer = ::ISPA_CORE::ASTPrinter<std::ostream>{os};
	write_to_output(printer);
}
auto Parser::FlatTypes::__WS::to_string() const -> std::string {
	return ::ISPA_CORE::concat("__WS {", "}");
}
auto Parser::FlatTypes::operator<<(std::ostream & os, __WS value) -> std::ostream & {
	value.print(os);
	return os;
}
auto Parser::FlatTypes::modules_base_head_AUTO::write_to_output(::ISPA_CORE::ASTPrinter<std::ostream>& printer) const -> void {
	printer.node("modules_base_head_AUTO", true);
}
auto Parser::FlatTypes::modules_base_head_AUTO::print(std::ostream& os) const -> void {
	::ISPA_CORE::ASTPrinter<std::ostream> printer = ::ISPA_CORE::ASTPrinter<std::ostream>{os};
	write_to_output(printer);
}
auto Parser::FlatTypes::modules_base_head_AUTO::to_string() const -> std::string {
	return ::ISPA_CORE::concat("modules_base_head_AUTO {", "}");
}
auto Parser::FlatTypes::operator<<(std::ostream & os, modules_base_head_AUTO value) -> std::ostream & {
	value.print(os);
	return os;
}
auto Parser::FlatTypes::modules_base_head::write_to_output(::ISPA_CORE::ASTPrinter<std::ostream>& printer) const -> void {
	printer.node("modules_base_head", true);
}
auto Parser::FlatTypes::modules_base_head::print(std::ostream& os) const -> void {
	::ISPA_CORE::ASTPrinter<std::ostream> printer = ::ISPA_CORE::ASTPrinter<std::ostream>{os};
	write_to_output(printer);
}
auto Parser::FlatTypes::modules_base_head::to_string() const -> std::string {
	return ::ISPA_CORE::concat("modules_base_head {", "}");
}
auto Parser::FlatTypes::operator<<(std::ostream & os, modules_base_head value) -> std::ostream & {
	value.print(os);
	return os;
}
auto Parser::FlatTypes::modules_base_exit::write_to_output(::ISPA_CORE::ASTPrinter<std::ostream>& printer) const -> void {
	printer.node("modules_base_exit", true);
}
auto Parser::FlatTypes::modules_base_exit::print(std::ostream& os) const -> void {
	::ISPA_CORE::ASTPrinter<std::ostream> printer = ::ISPA_CORE::ASTPrinter<std::ostream>{os};
	write_to_output(printer);
}
auto Parser::FlatTypes::modules_base_exit::to_string() const -> std::string {
	return ::ISPA_CORE::concat("modules_base_exit {", "}");
}
auto Parser::FlatTypes::operator<<(std::ostream & os, modules_base_exit value) -> std::ostream & {
	value.print(os);
	return os;
}
auto Parser::FlatTypes::modules_base_description::write_to_output(::ISPA_CORE::ASTPrinter<std::ostream>& printer) const -> void {
	printer.node("modules_base_description", true);
}
auto Parser::FlatTypes::modules_base_description::print(std::ostream& os) const -> void {
	::ISPA_CORE::ASTPrinter<std::ostream> printer = ::ISPA_CORE::ASTPrinter<std::ostream>{os};
	write_to_output(printer);
}
auto Parser::FlatTypes::modules_base_description::to_string() const -> std::string {
	return ::ISPA_CORE::concat("modules_base_description {", "}");
}
auto Parser::FlatTypes::operator<<(std::ostream & os, modules_base_description value) -> std::ostream & {
	value.print(os);
	return os;
}
auto Parser::FlatTypes::modules_base_option::write_to_output(::ISPA_CORE::ASTPrinter<std::ostream>& printer) const -> void {
	printer.node("modules_base_option", false);
	printer.up(false);
	printer.node("value", true);
	printer.up(false);
	value.print(printer);
	printer.down();
	printer.down();
}
auto Parser::FlatTypes::modules_base_option::print(std::ostream& os) const -> void {
	::ISPA_CORE::ASTPrinter<std::ostream> printer = ::ISPA_CORE::ASTPrinter<std::ostream>{os};
	write_to_output(printer);
}
auto Parser::FlatTypes::modules_base_option::to_string() const -> std::string {
	return ::ISPA_CORE::concat("modules_base_option {", "value = ", value.to_string(), "}");
}
auto Parser::FlatTypes::operator<<(std::ostream & os, modules_base_option value) -> std::ostream & {
	value.print(os);
	return os;
}
auto Parser::FlatTypes::modules_base_options::write_to_output(::ISPA_CORE::ASTPrinter<std::ostream>& printer) const -> void {
	printer.node("modules_base_options", false);
	printer.up(false);
	printer.subtree("value", value, true);
	printer.down();
}
auto Parser::FlatTypes::modules_base_options::print(std::ostream& os) const -> void {
	::ISPA_CORE::ASTPrinter<std::ostream> printer = ::ISPA_CORE::ASTPrinter<std::ostream>{os};
	write_to_output(printer);
}
auto Parser::FlatTypes::modules_base_options::to_string() const -> std::string {
	return ::ISPA_CORE::concat("modules_base_options {", "value = ", value, "}");
}
auto Parser::FlatTypes::operator<<(std::ostream & os, modules_base_options value) -> std::ostream & {
	value.print(os);
	return os;
}
auto Parser::FlatTypes::modules_base_interface::write_to_output(::ISPA_CORE::ASTPrinter<std::ostream>& printer) const -> void {
	printer.node("modules_base_interface", false);
	printer.up(false);
	printer.node("choices", true);
	printer.up(false);
	choices.print(printer);
	printer.down();
	printer.down();
}
auto Parser::FlatTypes::modules_base_interface::print(std::ostream& os) const -> void {
	::ISPA_CORE::ASTPrinter<std::ostream> printer = ::ISPA_CORE::ASTPrinter<std::ostream>{os};
	write_to_output(printer);
}
auto Parser::FlatTypes::modules_base_interface::to_string() const -> std::string {
	return ::ISPA_CORE::concat("modules_base_interface {", "choices = ", choices.to_string(), "}");
}
auto Parser::FlatTypes::operator<<(std::ostream & os, modules_base_interface value) -> std::ostream & {
	value.print(os);
	return os;
}
auto Parser::FlatTypes::main::write_to_output(::ISPA_CORE::ASTPrinter<std::ostream>& printer) const -> void {
	printer.node("main", false);
	printer.up(false);
	printer.node("value", true);
	printer.up(false);
	value.print(printer);
	printer.down();
	printer.down();
}
auto Parser::FlatTypes::main::print(std::ostream& os) const -> void {
	::ISPA_CORE::ASTPrinter<std::ostream> printer = ::ISPA_CORE::ASTPrinter<std::ostream>{os};
	write_to_output(printer);
}
auto Parser::FlatTypes::main::to_string() const -> std::string {
	return ::ISPA_CORE::concat("main {", "value = ", value.to_string(), "}");
}
auto Parser::FlatTypes::operator<<(std::ostream & os, main value) -> std::ostream & {
	value.print(os);
	return os;
}
auto Parser::Lexer::clone() const -> std::shared_ptr<::ISPA_CORE::Lexer_base<Token>> {
	return std::make_shared<Lexer>(*this);
}
auto Parser::Lexer::ispa_skip_current_token() -> void {
	ispa_skip_token = true;
}
auto Parser::Lexer::ispa_token_error(std::string message) -> void {
	throw std::runtime_error(message);
}
auto Parser::Lexer::on_token(Token&& token) -> void {
	if (ispa_skip_token) {
	} else {
		append_token(token);
	}
	ispa_skip_token = false;
	tokens.insert(tokens.end(), ispa_pending_tokens.begin(), ispa_pending_tokens.end());
	ispa_pending_tokens.clear();
}
auto Parser::Lexer::on_eof() -> void {
	tokens.insert(tokens.end(), ispa_pending_tokens.begin(), ispa_pending_tokens.end());
	ispa_pending_tokens.clear();
	tokens.emplace_back();
}
auto Parser::Lexer::semantic_action_exec(long long state, const ::ISPA_CORE::DFA::API::Captures& captures, long long start_pos, const char* start, long long length, long long line, const char*& cursor) -> std::pair<long long, Token> {
	switch (state) {
		case 0: {
			return std::make_pair(::ISPA_CORE::DFA::API::null_state, Token::create(start_pos, start, length, line, Tokens::modules::base::head::AUTO::id, Types::modules::base::head::AUTO{}));
			break;
		}
		case 1: {
			return std::make_pair(::ISPA_CORE::DFA::API::null_state, Token::create(start_pos, start, length, line, Tokens::__WS::id, Types::__WS{}));
			break;
		}
		case 2: {
			return std::make_pair(::ISPA_CORE::DFA::API::null_state, Token::create(start_pos, start, length, line, Tokens::HYPHEN_MINUS::id, Types::HYPHEN_MINUS{}));
			break;
		}
		case 3: {
			return std::make_pair(::ISPA_CORE::DFA::API::null_state, Token::create(start_pos, start, length, line, Tokens::modules::base::WORD::id, Types::modules::base::WORD{}));
			break;
		}
		case 4: {
			return std::make_pair(::ISPA_CORE::DFA::API::null_state, Token::create(start_pos, start, length, line, Tokens::modules::base::DASH::id, Types::modules::base::DASH{}));
			break;
		}
		case 5: {
			std::string label = captures.text(1);
			if (::ispa::debug::enabled()) ::ispa::debug::lexer_capture("label", label);
			std::string number = captures.text(0);
			if (::ispa::debug::enabled()) ::ispa::debug::lexer_capture("number", number);
			return std::make_pair(::ISPA_CORE::DFA::API::null_state, Token::create(start_pos, start, length, line, Tokens::modules::base::OPTION::id, Types::modules::base::OPTION{number, label}));
			break;
		}
		case 6: {
			return std::make_pair(::ISPA_CORE::DFA::API::null_state, Token::create(start_pos, start, length, line, Tokens::modules::base::EXIT_OPTION::id, Types::modules::base::EXIT_OPTION{}));
			break;
		}
	}
	throw std::runtime_error("Out of bound semantic action");
}
auto Parser::Lexer::init() -> void {
	return ;
}
auto Parser::Lexer::makeToken(const char*& pos) -> Token {
	return lookup(dfa_table, char_class_table, action_table, tdfa_registers, [&](long long state, const ::ISPA_CORE::DFA::API::Captures& captures, long long start_pos, const char* start, long long length, long long line, const char*& cursor) {
return semantic_action_exec(state, captures, start_pos, start, length, line, cursor);
}, debug_array, debug_index, pos);
}
::ISPA_CORE::DFA::API::CharToClass Parser::Lexer::char_class_table = {0, 1, 1, 1, 1, 1, 1, 1, 1, 2, 3, 2, 2, 4, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 5, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 6, 1, 1, 7, 8, 8, 8, 8, 8, 8, 8, 8, 8, 9, 1, 1, 10, 1, 1, 1, 11, 11, 11, 11, 12, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 1, 1, 1, 1, 11, 1, 13, 14, 15, 11, 16, 11, 17, 11, 18, 11, 19, 11, 20, 21, 22, 23, 11, 24, 11, 25, 26, 11, 11, 27, 11, 11, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
::ISPA_CORE::DFA::API::Table<34, 28> Parser::Lexer::dfa_table = {{{::ISPA_CORE::DFA::API::null_state, 1, 2, 2, 2, 2, 3, 4, 34, 1, 6, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7}, {39, 39, 39, 39, 39, 39, 39, 39, 39, 39, 39, 39, 39, 39, 39, 39, 39, 39, 39, 39, 39, 39, 39, 39, 39, 39, 39, 39}, {40, 40, 2, 2, 2, 2, 40, 40, 40, 40, 40, 40, 40, 40, 40, 40, 40, 40, 40, 40, 40, 40, 40, 40, 40, 40, 40, 40}, {41, 41, 41, 41, 41, 41, 41, 41, 41, 41, 41, 41, 41, 41, 41, 41, 41, 41, 41, 41, 41, 41, 41, 41, 41, 41, 41, 41}, {42, 42, 42, 42, 42, 42, 42, 7, 7, 8, 42, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7}, {42, 42, 42, 42, 42, 42, 42, 5, 5, 35, 42, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7}, {43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43, 43}, {42, 42, 42, 42, 42, 42, 42, 7, 7, 42, 42, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7}, {::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, 10, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, 11, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state}, {::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, 12, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state}, {::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, 13}, {::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, 14, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state}, {::ISPA_CORE::DFA::API::null_state, 36, 36, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, 36, 36, 36, 36, 36, 36, 36, 36, 36, 36, 36, 36, 36, 36, 36, 36, 36, 36, 36, 36, 36, 36, 36}, {::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, 16, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state}, {::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, 17, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state}, {::ISPA_CORE::DFA::API::null_state, 15, 15, 37, ::ISPA_CORE::DFA::API::null_state, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15}, {::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, 19, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state}, {::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, 20, ::ISPA_CORE::DFA::API::null_state}, {38, 38, 38, 38, 38, 38, 38, 38, 38, 38, 38, 38, 38, 38, 38, 38, 38, 38, 38, 38, 38, 38, 38, 38, 38, 38, 38, 38}, {::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, 21, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state}, {::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, 22, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state}, {::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, 23, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state}, {::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, 24, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state}, {::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, 25, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state}, {::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, 26, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state}, {::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, 27, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state}, {::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, 28, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state}, {::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, 29, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state}, {::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, 30, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state}, {::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, 31, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state}, {::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, 32, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state}, {::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, 32, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state}, {::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, 33, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state, ::ISPA_CORE::DFA::API::null_state}, {45, 45, 45, 45, 45, 45, 45, 45, 45, 45, 45, 45, 45, 45, 45, 45, 45, 45, 45, 45, 45, 45, 45, 45, 45, 45, 45, 45}}};
::ISPA_CORE::DFA::API::Table<5, 4> Parser::Lexer::action_table = {{{1, 4, ::ISPA_CORE::DFA::API::null_state, 5}, {1, 1, ::ISPA_CORE::DFA::API::null_state, 9}, {1, 2, ::ISPA_CORE::DFA::API::null_state, 15}, {1, 3, ::ISPA_CORE::DFA::API::null_state, 18}, {3, 0, 4, 44}}};
std::array<::ISPA_CORE::DFA::API::DFADebug, 1> Parser::Lexer::debug_array = {::ISPA_CORE::DFA::API::DFADebug {"<Undefined>", "", 0, -1, -1, -1, 0, 1, '\000'}};
std::unordered_map<long long, std::unordered_map<long long, long long>> Parser::Lexer::debug_index = {  };
template<typename IT, class> auto Parser::Parser::modulesBaseExit(IT pos) -> ::ISPA_CORE::MatchResult<Types::modules::base::exit, IT> {
	try {
		::ispa::debug::RuleScope ispa_debug_rule{"modules.base.exit", {"/home/ura/Documents/University/Lab-2-Melnyk/tests/interface_g/base.isc", 15, 1}};
		::ispa::debug::ProductionScope ispa_debug_production{"modules.base.exit", {"/home/ura/Documents/University/Lab-2-Melnyk/tests/interface_g/base.isc", 15, 1}};
		if (::ispa::debug::enabled()) ::ispa::debug::line({"/home/ura/Documents/University/Lab-2-Melnyk/tests/interface_g/base.isc", 15, 1}, ::ispa::debug::Snapshot{}.add("pos", pos), "before");
		Types::modules::base::exit result = {};
		::ISPA_CORE::Node<Types::modules::base::EXIT_OPTION> value_modules_base_EXIT_OPTION;
		auto recovery_scope = recovery_frame("modules::base::exit");
		if (unwinding()) {
			return action_result(result, pos);
		}
		recovery_at<::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::EXIT_OPTION::id>>("modules::base::EXIT_OPTION", "modules::base::EXIT_OPTION");
		value_modules_base_EXIT_OPTION = required<Types::modules::base::EXIT_OPTION>(pos, ::ISPA_CORE::Recovery::handler<::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::EXIT_OPTION::id>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::OPTION::id>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::OPTION::id>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::EXIT_OPTION::id>, ::ISPA_CORE::Recovery::Policy<true, true, true, 32>>("modules::base::exit", "modules::base::EXIT_OPTION"));
		::ISPA_CORE::MatchResult<Types::modules::base::exit, IT> match_result;
		match_result.status = true;
		match_result.node.set_data(std::move(result));
		match_result.it = pos;
		return match_result;
	} catch (const NoMatch&) { throw;
	} catch (const ::ISPA_CORE::ExternalParseError&) { throw;
	} catch (...) { ::ispa::debug::breakpoint("uncaught parser failure"); throw; }
}
template auto Parser::Parser::modulesBaseExit<::Parser::Lexer::iterator>(::Parser::Lexer::iterator pos) -> ::ISPA_CORE::MatchResult<Types::modules::base::exit, ::Parser::Lexer::iterator>;
template auto Parser::Parser::modulesBaseExit<::Parser::Lexer::lazy_iterator>(::Parser::Lexer::lazy_iterator pos) -> ::ISPA_CORE::MatchResult<Types::modules::base::exit, ::Parser::Lexer::lazy_iterator>;
template<typename IT, class> auto Parser::Parser::modulesBaseOptions(IT pos) -> ::ISPA_CORE::MatchResult<Types::modules::base::options, IT> {
	try {
		::ispa::debug::RuleScope ispa_debug_rule{"modules.base.options", {"/home/ura/Documents/University/Lab-2-Melnyk/tests/interface_g/base.isc", 17, 1}};
		::ispa::debug::ProductionScope ispa_debug_production{"modules.base.options", {"/home/ura/Documents/University/Lab-2-Melnyk/tests/interface_g/base.isc", 17, 1}};
		if (::ispa::debug::enabled()) ::ispa::debug::line({"/home/ura/Documents/University/Lab-2-Melnyk/tests/interface_g/base.isc", 17, 1}, ::ispa::debug::Snapshot{}.add("pos", pos), "before");
		Types::modules::base::options result = {};
		std::vector<::ISPA_CORE::Node<Types::modules::base::option>> value_list_modules_base_option;
		auto recovery_scope = recovery_frame("modules::base::options");
		if (unwinding()) {
			return action_result(result, pos);
		}
		recovery_at<::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::OPTION::id>>("modules::base::option", "modules::base::option");
		value_list_modules_base_option = range<Types::modules::base::option, Types::__WS>(pos, [this](auto cursor) { return this->modulesBaseOption(cursor); }, ::ISPA_CORE::Recovery::handler<::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::OPTION::id>, ::ISPA_CORE::Recovery::Tokens<>, ::ISPA_CORE::Recovery::Tokens<>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::OPTION::id>, ::ISPA_CORE::Recovery::Policy<false, true, false, 32>>("modules::base::options", "modules::base::option"));
		::ISPA_CORE::assign_compatible(result.value, value_list_modules_base_option);
		if (::ispa::debug::enabled()) ::ispa::debug::value("result", result, ::ispa::debug::active_location());
		::ISPA_CORE::MatchResult<Types::modules::base::options, IT> match_result;
		match_result.status = true;
		match_result.node.set_data(std::move(result));
		match_result.it = pos;
		return match_result;
	} catch (const NoMatch&) { throw;
	} catch (const ::ISPA_CORE::ExternalParseError&) { throw;
	} catch (...) { ::ispa::debug::breakpoint("uncaught parser failure"); throw; }
}
template auto Parser::Parser::modulesBaseOptions<::Parser::Lexer::iterator>(::Parser::Lexer::iterator pos) -> ::ISPA_CORE::MatchResult<Types::modules::base::options, ::Parser::Lexer::iterator>;
template auto Parser::Parser::modulesBaseOptions<::Parser::Lexer::lazy_iterator>(::Parser::Lexer::lazy_iterator pos) -> ::ISPA_CORE::MatchResult<Types::modules::base::options, ::Parser::Lexer::lazy_iterator>;
template<typename IT, class> auto Parser::Parser::main(IT pos) -> ::ISPA_CORE::MatchResult<Types::main, IT> {
	try {
		::ispa::debug::RuleScope ispa_debug_rule{"main", {"", 1, 1}};
		::ispa::debug::ProductionScope ispa_debug_production{"main", {"", 1, 1}};
		if (::ispa::debug::enabled()) ::ispa::debug::line({"", 1, 1}, ::ispa::debug::Snapshot{}.add("pos", pos), "before");
		Types::main result = {};
		::ISPA_CORE::Node<Types::modules::base::interface> value_modules_base_interface;
		auto recovery_scope = recovery_frame("main");
		if (unwinding()) {
			return action_result(result, pos);
		}
		recovery_at<::ISPA_CORE::Recovery::Tokens<Tokens::HYPHEN_MINUS::id, Tokens::modules::base::EXIT_OPTION::id, Tokens::modules::base::OPTION::id, Tokens::modules::base::WORD::id, Tokens::modules::base::head::AUTO::id>>("modules::base::interface", "modules::base::interface");
		value_modules_base_interface = required<Types::modules::base::interface>(pos, [this](auto cursor) { return this->modulesBaseInterface(cursor); }, ::ISPA_CORE::Recovery::handler<::ISPA_CORE::Recovery::Tokens<Tokens::HYPHEN_MINUS::id>, ::ISPA_CORE::Recovery::Tokens<>, ::ISPA_CORE::Recovery::Tokens<>, ::ISPA_CORE::Recovery::Tokens<Tokens::HYPHEN_MINUS::id, Tokens::modules::base::EXIT_OPTION::id, Tokens::modules::base::OPTION::id, Tokens::modules::base::WORD::id, Tokens::modules::base::head::AUTO::id>, ::ISPA_CORE::Recovery::Policy<false, true, false, 32>>("main", "modules::base::interface"));
		::ISPA_CORE::assign_compatible(result.value, value_modules_base_interface);
		if (::ispa::debug::enabled()) ::ispa::debug::value("result", result, ::ispa::debug::active_location());
		::ISPA_CORE::MatchResult<Types::main, IT> match_result;
		match_result.status = true;
		match_result.node.set_data(std::move(result));
		match_result.it = pos;
		return match_result;
	} catch (const NoMatch&) { throw;
	} catch (const ::ISPA_CORE::ExternalParseError&) { throw;
	} catch (...) { ::ispa::debug::breakpoint("uncaught parser failure"); throw; }
}
template auto Parser::Parser::main<::Parser::Lexer::iterator>(::Parser::Lexer::iterator pos) -> ::ISPA_CORE::MatchResult<Types::main, ::Parser::Lexer::iterator>;
template auto Parser::Parser::main<::Parser::Lexer::lazy_iterator>(::Parser::Lexer::lazy_iterator pos) -> ::ISPA_CORE::MatchResult<Types::main, ::Parser::Lexer::lazy_iterator>;
template<typename IT, class> auto Parser::Parser::modulesBaseInterface(IT pos) -> ::ISPA_CORE::MatchResult<Types::modules::base::interface, IT> {
	try {
		::ispa::debug::RuleScope ispa_debug_rule{"modules.base.interface", {"/home/ura/Documents/University/Lab-2-Melnyk/tests/interface_g/base.isc", 19, 1}};
		::ispa::debug::ProductionScope ispa_debug_production{"modules.base.interface", {"/home/ura/Documents/University/Lab-2-Melnyk/tests/interface_g/base.isc", 19, 1}};
		if (::ispa::debug::enabled()) ::ispa::debug::line({"/home/ura/Documents/University/Lab-2-Melnyk/tests/interface_g/base.isc", 19, 1}, ::ispa::debug::Snapshot{}.add("pos", pos), "before");
		Types::modules::base::interface result = {};
		::ISPA_CORE::Node<Types::modules::base::head> value_modules_base_head;
		::ISPA_CORE::Node<Types::modules::base::description> value_modules_base_description;
		::ISPA_CORE::Node<Types::modules::base::exit> value_modules_base_exit;
		::ISPA_CORE::Node<Types::modules::base::options> value_modules_base_options;
		auto recovery_scope = recovery_frame("modules::base::interface");
		if (unwinding()) {
			return action_result(result, pos);
		}
		recovery_at<::ISPA_CORE::Recovery::Tokens<Tokens::HYPHEN_MINUS::id, Tokens::modules::base::head::AUTO::id>, ::ISPA_CORE::Recovery::Tokens<>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::WORD::id>, ::ISPA_CORE::Recovery::Tokens<>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::EXIT_OPTION::id>, ::ISPA_CORE::Recovery::Tokens<>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::OPTION::id>>("modules::base::head", "modules::base::head", "__WS", "modules::base::description", "__WS", "modules::base::exit", "__WS", "modules::base::options");
		value_modules_base_head = required<Types::modules::base::head>(pos, [this](auto cursor) { return this->modulesBaseHead(cursor); }, ::ISPA_CORE::Recovery::handler<::ISPA_CORE::Recovery::Tokens<Tokens::HYPHEN_MINUS::id>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::WORD::id>, ::ISPA_CORE::Recovery::Tokens<>, ::ISPA_CORE::Recovery::Tokens<Tokens::HYPHEN_MINUS::id, Tokens::modules::base::EXIT_OPTION::id, Tokens::modules::base::OPTION::id, Tokens::modules::base::WORD::id, Tokens::modules::base::head::AUTO::id>, ::ISPA_CORE::Recovery::Policy<false, true, false, 32>>("modules::base::interface", "modules::base::head"));
		if (unwinding()) {
			return action_result(result, pos);
		}
		recovery_at<::ISPA_CORE::Recovery::Tokens<>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::WORD::id>, ::ISPA_CORE::Recovery::Tokens<>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::EXIT_OPTION::id>, ::ISPA_CORE::Recovery::Tokens<>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::OPTION::id>>("__WS", "__WS", "modules::base::description", "__WS", "modules::base::exit", "__WS", "modules::base::options");
		skip_spaces<Types::__WS>(pos);
		if (unwinding()) {
			return action_result(result, pos);
		}
		recovery_at<::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::WORD::id>, ::ISPA_CORE::Recovery::Tokens<>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::EXIT_OPTION::id>, ::ISPA_CORE::Recovery::Tokens<>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::OPTION::id>>("modules::base::description", "modules::base::description", "__WS", "modules::base::exit", "__WS", "modules::base::options");
		value_modules_base_description = required<Types::modules::base::description>(pos, [this](auto cursor) { return this->modulesBaseDescription(cursor); }, ::ISPA_CORE::Recovery::handler<::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::WORD::id>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::EXIT_OPTION::id>, ::ISPA_CORE::Recovery::Tokens<>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::EXIT_OPTION::id, Tokens::modules::base::OPTION::id, Tokens::modules::base::WORD::id>, ::ISPA_CORE::Recovery::Policy<false, true, false, 32>>("modules::base::interface", "modules::base::description"));
		if (unwinding()) {
			return action_result(result, pos);
		}
		recovery_at<::ISPA_CORE::Recovery::Tokens<>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::EXIT_OPTION::id>, ::ISPA_CORE::Recovery::Tokens<>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::OPTION::id>>("__WS", "__WS", "modules::base::exit", "__WS", "modules::base::options");
		skip_spaces<Types::__WS>(pos);
		if (unwinding()) {
			return action_result(result, pos);
		}
		recovery_at<::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::EXIT_OPTION::id>, ::ISPA_CORE::Recovery::Tokens<>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::OPTION::id>>("modules::base::exit", "modules::base::exit", "__WS", "modules::base::options");
		value_modules_base_exit = required<Types::modules::base::exit>(pos, [this](auto cursor) { return this->modulesBaseExit(cursor); }, ::ISPA_CORE::Recovery::handler<::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::EXIT_OPTION::id>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::OPTION::id>, ::ISPA_CORE::Recovery::Tokens<>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::EXIT_OPTION::id, Tokens::modules::base::OPTION::id>, ::ISPA_CORE::Recovery::Policy<false, true, false, 32>>("modules::base::interface", "modules::base::exit"));
		if (unwinding()) {
			return action_result(result, pos);
		}
		recovery_at<::ISPA_CORE::Recovery::Tokens<>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::OPTION::id>>("__WS", "__WS", "modules::base::options");
		skip_spaces<Types::__WS>(pos);
		if (unwinding()) {
			return action_result(result, pos);
		}
		recovery_at<::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::OPTION::id>>("modules::base::options", "modules::base::options");
		value_modules_base_options = required<Types::modules::base::options>(pos, [this](auto cursor) { return this->modulesBaseOptions(cursor); }, ::ISPA_CORE::Recovery::handler<::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::OPTION::id>, ::ISPA_CORE::Recovery::Tokens<>, ::ISPA_CORE::Recovery::Tokens<>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::OPTION::id>, ::ISPA_CORE::Recovery::Policy<false, true, false, 32>>("modules::base::interface", "modules::base::options"));
		::ISPA_CORE::assign_compatible(result.choices, value_modules_base_options);
		if (::ispa::debug::enabled()) ::ispa::debug::value("result", result, ::ispa::debug::active_location());
		::ISPA_CORE::MatchResult<Types::modules::base::interface, IT> match_result;
		match_result.status = true;
		match_result.node.set_data(std::move(result));
		match_result.it = pos;
		return match_result;
	} catch (const NoMatch&) { throw;
	} catch (const ::ISPA_CORE::ExternalParseError&) { throw;
	} catch (...) { ::ispa::debug::breakpoint("uncaught parser failure"); throw; }
}
template auto Parser::Parser::modulesBaseInterface<::Parser::Lexer::iterator>(::Parser::Lexer::iterator pos) -> ::ISPA_CORE::MatchResult<Types::modules::base::interface, ::Parser::Lexer::iterator>;
template auto Parser::Parser::modulesBaseInterface<::Parser::Lexer::lazy_iterator>(::Parser::Lexer::lazy_iterator pos) -> ::ISPA_CORE::MatchResult<Types::modules::base::interface, ::Parser::Lexer::lazy_iterator>;
template<typename IT, class> auto Parser::Parser::modulesBaseHead(IT pos) -> ::ISPA_CORE::MatchResult<Types::modules::base::head, IT> {
	try {
		::ispa::debug::RuleScope ispa_debug_rule{"modules.base.head", {"/home/ura/Documents/University/Lab-2-Melnyk/tests/interface_g/base.isc", 5, 1}};
		::ispa::debug::ProductionScope ispa_debug_production{"modules.base.head", {"/home/ura/Documents/University/Lab-2-Melnyk/tests/interface_g/base.isc", 5, 1}};
		if (::ispa::debug::enabled()) ::ispa::debug::line({"/home/ura/Documents/University/Lab-2-Melnyk/tests/interface_g/base.isc", 5, 1}, ::ispa::debug::Snapshot{}.add("pos", pos), "before");
		Types::modules::base::head result = {};
		std::vector<::ISPA_CORE::Node<Types::HYPHEN_MINUS>> value_list_HYPHEN_MINUS;
		std::vector<::ISPA_CORE::Node<Types::modules::base::head::AUTO>> value_list_modules_base_head_AUTO;
		std::vector<::ISPA_CORE::Node<Types::HYPHEN_MINUS>> value_list_HYPHEN_MINUS_1;
		auto counter_bindings_scope = counter_scope();
		auto recovery_scope = recovery_frame("modules::base::head");
		if (unwinding()) {
			return action_result(result, pos);
		}
		recovery_at<::ISPA_CORE::Recovery::Tokens<Tokens::HYPHEN_MINUS::id>, ::ISPA_CORE::Recovery::Tokens<>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::head::AUTO::id>, ::ISPA_CORE::Recovery::Tokens<>, ::ISPA_CORE::Recovery::Tokens<Tokens::HYPHEN_MINUS::id>>("HYPHEN_MINUS", "HYPHEN_MINUS", "__WS", "modules::base::head::AUTO", "__WS", "HYPHEN_MINUS");
		value_list_HYPHEN_MINUS = range<Types::HYPHEN_MINUS, Types::__WS>(pos, ::ISPA_CORE::Recovery::handler<::ISPA_CORE::Recovery::Tokens<Tokens::HYPHEN_MINUS::id>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::head::AUTO::id>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::WORD::id>, ::ISPA_CORE::Recovery::Tokens<Tokens::HYPHEN_MINUS::id, Tokens::modules::base::head::AUTO::id>, ::ISPA_CORE::Recovery::Policy<true, true, true, 32>>("modules::base::head", "HYPHEN_MINUS"));
		bind_counter("c", value_list_HYPHEN_MINUS);
		if (unwinding()) {
			return action_result(result, pos);
		}
		recovery_at<::ISPA_CORE::Recovery::Tokens<>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::head::AUTO::id>, ::ISPA_CORE::Recovery::Tokens<>, ::ISPA_CORE::Recovery::Tokens<Tokens::HYPHEN_MINUS::id>>("__WS", "__WS", "modules::base::head::AUTO", "__WS", "HYPHEN_MINUS");
		skip_spaces<Types::__WS>(pos);
		if (unwinding()) {
			return action_result(result, pos);
		}
		recovery_at<::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::head::AUTO::id>, ::ISPA_CORE::Recovery::Tokens<>, ::ISPA_CORE::Recovery::Tokens<Tokens::HYPHEN_MINUS::id>>("modules::base::head::AUTO", "modules::base::head::AUTO", "__WS", "HYPHEN_MINUS");
		value_list_modules_base_head_AUTO = range<Types::modules::base::head::AUTO, Types::__WS>(pos, ::ISPA_CORE::Recovery::handler<::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::head::AUTO::id>, ::ISPA_CORE::Recovery::Tokens<Tokens::HYPHEN_MINUS::id, Tokens::modules::base::WORD::id>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::WORD::id>, ::ISPA_CORE::Recovery::Tokens<Tokens::HYPHEN_MINUS::id, Tokens::modules::base::head::AUTO::id>, ::ISPA_CORE::Recovery::Policy<true, true, true, 32>>("modules::base::head", "modules::base::head::AUTO"));
		if (unwinding()) {
			return action_result(result, pos);
		}
		recovery_at<::ISPA_CORE::Recovery::Tokens<>, ::ISPA_CORE::Recovery::Tokens<Tokens::HYPHEN_MINUS::id>>("__WS", "__WS", "HYPHEN_MINUS");
		skip_spaces<Types::__WS>(pos);
		if (unwinding()) {
			return action_result(result, pos);
		}
		recovery_at<::ISPA_CORE::Recovery::Tokens<Tokens::HYPHEN_MINUS::id>>("HYPHEN_MINUS", "HYPHEN_MINUS");
		value_list_HYPHEN_MINUS_1 = counted<Types::HYPHEN_MINUS, Types::__WS>(pos, ISPA_CORE::CountSpec::named("c", 0));
		::ISPA_CORE::MatchResult<Types::modules::base::head, IT> match_result;
		match_result.status = true;
		match_result.node.set_data(std::move(result));
		match_result.it = pos;
		return match_result;
	} catch (const NoMatch&) { throw;
	} catch (const ::ISPA_CORE::ExternalParseError&) { throw;
	} catch (...) { ::ispa::debug::breakpoint("uncaught parser failure"); throw; }
}
template auto Parser::Parser::modulesBaseHead<::Parser::Lexer::iterator>(::Parser::Lexer::iterator pos) -> ::ISPA_CORE::MatchResult<Types::modules::base::head, ::Parser::Lexer::iterator>;
template auto Parser::Parser::modulesBaseHead<::Parser::Lexer::lazy_iterator>(::Parser::Lexer::lazy_iterator pos) -> ::ISPA_CORE::MatchResult<Types::modules::base::head, ::Parser::Lexer::lazy_iterator>;
template<typename IT, class> auto Parser::Parser::modulesBaseDescription(IT pos) -> ::ISPA_CORE::MatchResult<Types::modules::base::description, IT> {
	try {
		::ispa::debug::RuleScope ispa_debug_rule{"modules.base.description", {"/home/ura/Documents/University/Lab-2-Melnyk/tests/interface_g/base.isc", 8, 1}};
		::ispa::debug::ProductionScope ispa_debug_production{"modules.base.description", {"/home/ura/Documents/University/Lab-2-Melnyk/tests/interface_g/base.isc", 8, 1}};
		if (::ispa::debug::enabled()) ::ispa::debug::line({"/home/ura/Documents/University/Lab-2-Melnyk/tests/interface_g/base.isc", 8, 1}, ::ispa::debug::Snapshot{}.add("pos", pos), "before");
		Types::modules::base::description result = {};
		std::vector<::ISPA_CORE::Node<Types::modules::base::WORD>> value_list_modules_base_WORD;
		auto recovery_scope = recovery_frame("modules::base::description");
		if (unwinding()) {
			return action_result(result, pos);
		}
		recovery_at<::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::WORD::id>>("modules::base::WORD", "modules::base::WORD");
		value_list_modules_base_WORD = range<Types::modules::base::WORD, Types::__WS>(pos, ::ISPA_CORE::Recovery::handler<::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::WORD::id>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::EXIT_OPTION::id>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::EXIT_OPTION::id>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::WORD::id>, ::ISPA_CORE::Recovery::Policy<true, true, true, 32>>("modules::base::description", "modules::base::WORD"));
		::ISPA_CORE::MatchResult<Types::modules::base::description, IT> match_result;
		match_result.status = true;
		match_result.node.set_data(std::move(result));
		match_result.it = pos;
		return match_result;
	} catch (const NoMatch&) { throw;
	} catch (const ::ISPA_CORE::ExternalParseError&) { throw;
	} catch (...) { ::ispa::debug::breakpoint("uncaught parser failure"); throw; }
}
template auto Parser::Parser::modulesBaseDescription<::Parser::Lexer::iterator>(::Parser::Lexer::iterator pos) -> ::ISPA_CORE::MatchResult<Types::modules::base::description, ::Parser::Lexer::iterator>;
template auto Parser::Parser::modulesBaseDescription<::Parser::Lexer::lazy_iterator>(::Parser::Lexer::lazy_iterator pos) -> ::ISPA_CORE::MatchResult<Types::modules::base::description, ::Parser::Lexer::lazy_iterator>;
template<typename IT, class> auto Parser::Parser::modulesBaseOption(IT pos) -> ::ISPA_CORE::MatchResult<Types::modules::base::option, IT> {
	try {
		::ispa::debug::RuleScope ispa_debug_rule{"modules.base.option", {"/home/ura/Documents/University/Lab-2-Melnyk/tests/interface_g/base.isc", 16, 1}};
		::ispa::debug::ProductionScope ispa_debug_production{"modules.base.option", {"/home/ura/Documents/University/Lab-2-Melnyk/tests/interface_g/base.isc", 16, 1}};
		if (::ispa::debug::enabled()) ::ispa::debug::line({"/home/ura/Documents/University/Lab-2-Melnyk/tests/interface_g/base.isc", 16, 1}, ::ispa::debug::Snapshot{}.add("pos", pos), "before");
		Types::modules::base::option result = {};
		::ISPA_CORE::Node<Types::modules::base::OPTION> value_modules_base_OPTION;
		auto recovery_scope = recovery_frame("modules::base::option");
		if (unwinding()) {
			return action_result(result, pos);
		}
		recovery_at<::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::OPTION::id>>("modules::base::OPTION", "modules::base::OPTION");
		value_modules_base_OPTION = required<Types::modules::base::OPTION>(pos, ::ISPA_CORE::Recovery::handler<::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::OPTION::id>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::OPTION::id>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::OPTION::id>, ::ISPA_CORE::Recovery::Tokens<Tokens::modules::base::OPTION::id>, ::ISPA_CORE::Recovery::Policy<true, true, true, 32>>("modules::base::option", "modules::base::OPTION"));
		::ISPA_CORE::assign_compatible(result.value, value_modules_base_OPTION);
		if (::ispa::debug::enabled()) ::ispa::debug::value("result", result, ::ispa::debug::active_location());
		::ISPA_CORE::MatchResult<Types::modules::base::option, IT> match_result;
		match_result.status = true;
		match_result.node.set_data(std::move(result));
		match_result.it = pos;
		return match_result;
	} catch (const NoMatch&) { throw;
	} catch (const ::ISPA_CORE::ExternalParseError&) { throw;
	} catch (...) { ::ispa::debug::breakpoint("uncaught parser failure"); throw; }
}
template auto Parser::Parser::modulesBaseOption<::Parser::Lexer::iterator>(::Parser::Lexer::iterator pos) -> ::ISPA_CORE::MatchResult<Types::modules::base::option, ::Parser::Lexer::iterator>;
template auto Parser::Parser::modulesBaseOption<::Parser::Lexer::lazy_iterator>(::Parser::Lexer::lazy_iterator pos) -> ::ISPA_CORE::MatchResult<Types::modules::base::option, ::Parser::Lexer::lazy_iterator>;
auto Parser::Parser::parseFromTokens() -> void {
	tree = main(::Parser::Lexer::iterator(lexer)).node.data();
}
auto Parser::Parser::lazyParse() -> ::ISPA_CORE::MatchResult<Types::main, ::Parser::Lexer::lazy_iterator> {
	lazy_lexer_.clearTokens();
	return main(::Parser::Lexer::lazy_iterator(lazy_lexer_, text));
}

#include "Parser.h"

bool Parser::Exports::symbol_0::starts(const char* origin, const char* start) {
if (!start) return false;
if (!*start) return false;
Lexer lexer; lexer.setInput(origin); const char* p = start;
auto token = lexer.makeToken(p);
while (!token.empty() && token.kind() == Tokens::__WS::id && *p) token = lexer.makeToken(p);
return (!token.empty() && (false || token.kind() == Tokens::modules::base::DASH::id));
}
ISPA_CORE::ExternalResult<Parser::Exports::symbol_0::node_type> Parser::Exports::symbol_0::parse(const char* origin, const char* start) {
symbol_0 parser; Lexer lexer; lexer.setExternalBoundary(); Lexer::lazy_iterator it(lexer, origin, start);
parser.template skip_spaces<Types::__WS>(it);
auto node = parser.template optional<node_type>(it);
if (node.empty()) return {};
if (!parser.getErrors().empty()) throw std::runtime_error(parser.getErrors().front().message);
const char* end = it.sourcePosition();
return {true, ISPA_CORE::external_node(origin, start, end, std::move(node)), end};
}

bool Parser::Exports::symbol_1::starts(const char* origin, const char* start) {
if (!start) return false;
if (!*start) return false;
Lexer lexer; lexer.setInput(origin); const char* p = start;
auto token = lexer.makeToken(p);
while (!token.empty() && token.kind() == Tokens::__WS::id && *p) token = lexer.makeToken(p);
return (!token.empty() && (false || token.kind() == Tokens::modules::base::EXIT_OPTION::id));
}
ISPA_CORE::ExternalResult<Parser::Exports::symbol_1::node_type> Parser::Exports::symbol_1::parse(const char* origin, const char* start) {
symbol_1 parser; Lexer lexer; lexer.setExternalBoundary(); Lexer::lazy_iterator it(lexer, origin, start);
parser.template skip_spaces<Types::__WS>(it);
auto node = parser.template optional<node_type>(it);
if (node.empty()) return {};
if (!parser.getErrors().empty()) throw std::runtime_error(parser.getErrors().front().message);
const char* end = it.sourcePosition();
return {true, ISPA_CORE::external_node(origin, start, end, std::move(node)), end};
}

bool Parser::Exports::symbol_2::starts(const char* origin, const char* start) {
if (!start) return false;
if (!*start) return false;
Lexer lexer; lexer.setInput(origin); const char* p = start;
auto token = lexer.makeToken(p);
while (!token.empty() && token.kind() == Tokens::__WS::id && *p) token = lexer.makeToken(p);
return (!token.empty() && (false || token.kind() == Tokens::modules::base::OPTION::id));
}
ISPA_CORE::ExternalResult<Parser::Exports::symbol_2::node_type> Parser::Exports::symbol_2::parse(const char* origin, const char* start) {
symbol_2 parser; Lexer lexer; lexer.setExternalBoundary(); Lexer::lazy_iterator it(lexer, origin, start);
parser.template skip_spaces<Types::__WS>(it);
auto node = parser.template optional<node_type>(it);
if (node.empty()) return {};
if (!parser.getErrors().empty()) throw std::runtime_error(parser.getErrors().front().message);
const char* end = it.sourcePosition();
return {true, ISPA_CORE::external_node(origin, start, end, std::move(node)), end};
}

bool Parser::Exports::symbol_3::starts(const char* origin, const char* start) {
if (!start) return false;
if (!*start) return false;
Lexer lexer; lexer.setInput(origin); const char* p = start;
auto token = lexer.makeToken(p);
while (!token.empty() && token.kind() == Tokens::__WS::id && *p) token = lexer.makeToken(p);
return (!token.empty() && (false || token.kind() == Tokens::modules::base::WORD::id));
}
ISPA_CORE::ExternalResult<Parser::Exports::symbol_3::node_type> Parser::Exports::symbol_3::parse(const char* origin, const char* start) {
symbol_3 parser; Lexer lexer; lexer.setExternalBoundary(); Lexer::lazy_iterator it(lexer, origin, start);
parser.template skip_spaces<Types::__WS>(it);
auto node = parser.template optional<node_type>(it);
if (node.empty()) return {};
if (!parser.getErrors().empty()) throw std::runtime_error(parser.getErrors().front().message);
const char* end = it.sourcePosition();
return {true, ISPA_CORE::external_node(origin, start, end, std::move(node)), end};
}

bool Parser::Exports::symbol_4::starts(const char* origin, const char* start) {
if (!start) return false;
if (!*start) return false;
Lexer lexer; lexer.setInput(origin); const char* p = start;
auto token = lexer.makeToken(p);
while (!token.empty() && token.kind() == Tokens::__WS::id && *p) token = lexer.makeToken(p);
return (!token.empty() && (false || token.kind() == Tokens::modules::base::WORD::id));
}
ISPA_CORE::ExternalResult<Parser::Exports::symbol_4::node_type> Parser::Exports::symbol_4::parse(const char* origin, const char* start) {
symbol_4 parser; Lexer lexer; lexer.setExternalBoundary(); Lexer::lazy_iterator it(lexer, origin, start);
parser.template skip_spaces<Types::__WS>(it);
auto node = parser.template optional<node_type>(it, [&parser](auto cursor) { return parser.modulesBaseDescription(cursor); });
if (node.empty()) return {};
if (!parser.getErrors().empty()) throw std::runtime_error(parser.getErrors().front().message);
const char* end = it.sourcePosition();
return {true, ISPA_CORE::external_node(origin, start, end, std::move(node)), end};
}

bool Parser::Exports::symbol_5::starts(const char* origin, const char* start) {
if (!start) return false;
if (!*start) return false;
Lexer lexer; lexer.setInput(origin); const char* p = start;
auto token = lexer.makeToken(p);
while (!token.empty() && token.kind() == Tokens::__WS::id && *p) token = lexer.makeToken(p);
return (!token.empty() && (false || token.kind() == Tokens::modules::base::EXIT_OPTION::id));
}
ISPA_CORE::ExternalResult<Parser::Exports::symbol_5::node_type> Parser::Exports::symbol_5::parse(const char* origin, const char* start) {
symbol_5 parser; Lexer lexer; lexer.setExternalBoundary(); Lexer::lazy_iterator it(lexer, origin, start);
parser.template skip_spaces<Types::__WS>(it);
auto node = parser.template optional<node_type>(it, [&parser](auto cursor) { return parser.modulesBaseExit(cursor); });
if (node.empty()) return {};
if (!parser.getErrors().empty()) throw std::runtime_error(parser.getErrors().front().message);
const char* end = it.sourcePosition();
return {true, ISPA_CORE::external_node(origin, start, end, std::move(node)), end};
}

bool Parser::Exports::symbol_6::starts(const char* origin, const char* start) {
if (!start) return false;
if (!*start) return false;
Lexer lexer; lexer.setInput(origin); const char* p = start;
auto token = lexer.makeToken(p);
while (!token.empty() && token.kind() == Tokens::__WS::id && *p) token = lexer.makeToken(p);
return (!token.empty() && (false || token.kind() == Tokens::HYPHEN_MINUS::id));
}
ISPA_CORE::ExternalResult<Parser::Exports::symbol_6::node_type> Parser::Exports::symbol_6::parse(const char* origin, const char* start) {
symbol_6 parser; Lexer lexer; lexer.setExternalBoundary(); Lexer::lazy_iterator it(lexer, origin, start);
parser.template skip_spaces<Types::__WS>(it);
auto node = parser.template optional<node_type>(it, [&parser](auto cursor) { return parser.modulesBaseHead(cursor); });
if (node.empty()) return {};
if (!parser.getErrors().empty()) throw std::runtime_error(parser.getErrors().front().message);
const char* end = it.sourcePosition();
return {true, ISPA_CORE::external_node(origin, start, end, std::move(node)), end};
}

bool Parser::Exports::symbol_7::starts(const char* origin, const char* start) {
if (!start) return false;
if (!*start) return false;
Lexer lexer; lexer.setInput(origin); const char* p = start;
auto token = lexer.makeToken(p);
while (!token.empty() && token.kind() == Tokens::__WS::id && *p) token = lexer.makeToken(p);
return (!token.empty() && (false || token.kind() == Tokens::HYPHEN_MINUS::id));
}
ISPA_CORE::ExternalResult<Parser::Exports::symbol_7::node_type> Parser::Exports::symbol_7::parse(const char* origin, const char* start) {
symbol_7 parser; Lexer lexer; lexer.setExternalBoundary(); Lexer::lazy_iterator it(lexer, origin, start);
parser.template skip_spaces<Types::__WS>(it);
auto node = parser.template optional<node_type>(it, [&parser](auto cursor) { return parser.modulesBaseInterface(cursor); });
if (node.empty()) return {};
if (!parser.getErrors().empty()) throw std::runtime_error(parser.getErrors().front().message);
const char* end = it.sourcePosition();
return {true, ISPA_CORE::external_node(origin, start, end, std::move(node)), end};
}

bool Parser::Exports::symbol_8::starts(const char* origin, const char* start) {
if (!start) return false;
if (!*start) return false;
Lexer lexer; lexer.setInput(origin); const char* p = start;
auto token = lexer.makeToken(p);
while (!token.empty() && token.kind() == Tokens::__WS::id && *p) token = lexer.makeToken(p);
return (!token.empty() && (false || token.kind() == Tokens::modules::base::OPTION::id));
}
ISPA_CORE::ExternalResult<Parser::Exports::symbol_8::node_type> Parser::Exports::symbol_8::parse(const char* origin, const char* start) {
symbol_8 parser; Lexer lexer; lexer.setExternalBoundary(); Lexer::lazy_iterator it(lexer, origin, start);
parser.template skip_spaces<Types::__WS>(it);
auto node = parser.template optional<node_type>(it, [&parser](auto cursor) { return parser.modulesBaseOption(cursor); });
if (node.empty()) return {};
if (!parser.getErrors().empty()) throw std::runtime_error(parser.getErrors().front().message);
const char* end = it.sourcePosition();
return {true, ISPA_CORE::external_node(origin, start, end, std::move(node)), end};
}

bool Parser::Exports::symbol_9::starts(const char* origin, const char* start) {
if (!start) return false;
if (!*start) return false;
Lexer lexer; lexer.setInput(origin); const char* p = start;
auto token = lexer.makeToken(p);
while (!token.empty() && token.kind() == Tokens::__WS::id && *p) token = lexer.makeToken(p);
return (!token.empty() && (false || token.kind() == Tokens::modules::base::OPTION::id));
}
ISPA_CORE::ExternalResult<Parser::Exports::symbol_9::node_type> Parser::Exports::symbol_9::parse(const char* origin, const char* start) {
symbol_9 parser; Lexer lexer; lexer.setExternalBoundary(); Lexer::lazy_iterator it(lexer, origin, start);
parser.template skip_spaces<Types::__WS>(it);
auto node = parser.template optional<node_type>(it, [&parser](auto cursor) { return parser.modulesBaseOptions(cursor); });
if (node.empty()) return {};
if (!parser.getErrors().empty()) throw std::runtime_error(parser.getErrors().front().message);
const char* end = it.sourcePosition();
return {true, ISPA_CORE::external_node(origin, start, end, std::move(node)), end};
}
