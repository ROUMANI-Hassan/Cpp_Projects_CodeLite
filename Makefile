.PHONY: clean All

All:
	@echo "==========Building project:[ Operators-Overriding - Debug ]=========="
	@cd "Operators-Overriding" && "$(MAKE)" -f  "Operators-Overriding.mk"
clean:
	@echo "==========Cleaning project:[ Operators-Overriding - Debug ]----------"
	@cd "Operators-Overriding" && "$(MAKE)" -f  "Operators-Overriding.mk" clean
