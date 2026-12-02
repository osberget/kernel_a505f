/* SPDX-License-Identifier: GPL-2.0 */
#ifndef __ASM_STACK_POINTER_H
#define __ASM_STACK_POINTER_H

/*
 * how to get the current stack pointer from C
 */
#ifdef __clang__
static __always_inline unsigned long get_current_stack_pointer(void)
{
	unsigned long sp;
	asm("mov %0, sp" : "=r" (sp));
	return sp;
}
#define current_stack_pointer get_current_stack_pointer()
#else
register unsigned long current_stack_pointer asm ("sp");
#endif

#endif /* __ASM_STACK_POINTER_H */
