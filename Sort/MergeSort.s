	.file	"MergeSort.c"
	.text
	.comm	_sorted, 32, 5
	.globl	_Merge
	.def	_Merge;	.scl	2;	.type	32;	.endef
_Merge:
LFB13:
	.cfi_startproc
	pushl	%ebp
	.cfi_def_cfa_offset 8
	.cfi_offset 5, -8
	movl	%esp, %ebp
	.cfi_def_cfa_register 5
	subl	$16, %esp
	movl	12(%ebp), %eax
	movl	%eax, -4(%ebp)
	movl	16(%ebp), %eax
	addl	$1, %eax
	movl	%eax, -8(%ebp)
	movl	12(%ebp), %eax
	movl	%eax, -12(%ebp)
	jmp	L2
L6:
	movl	-4(%ebp), %eax
	leal	0(,%eax,4), %edx
	movl	8(%ebp), %eax
	addl	%edx, %eax
	movl	(%eax), %edx
	movl	-8(%ebp), %eax
	leal	0(,%eax,4), %ecx
	movl	8(%ebp), %eax
	addl	%ecx, %eax
	movl	(%eax), %eax
	cmpl	%eax, %edx
	jg	L3
	movl	-4(%ebp), %eax
	leal	0(,%eax,4), %edx
	movl	8(%ebp), %eax
	addl	%edx, %eax
	movl	(%eax), %edx
	movl	-12(%ebp), %eax
	movl	%edx, _sorted(,%eax,4)
	addl	$1, -4(%ebp)
	jmp	L4
L3:
	movl	-8(%ebp), %eax
	leal	0(,%eax,4), %edx
	movl	8(%ebp), %eax
	addl	%edx, %eax
	movl	(%eax), %edx
	movl	-12(%ebp), %eax
	movl	%edx, _sorted(,%eax,4)
	addl	$1, -8(%ebp)
L4:
	addl	$1, -12(%ebp)
L2:
	movl	-4(%ebp), %eax
	cmpl	16(%ebp), %eax
	jg	L5
	movl	-8(%ebp), %eax
	cmpl	20(%ebp), %eax
	jle	L6
L5:
	movl	-4(%ebp), %eax
	cmpl	16(%ebp), %eax
	jle	L7
	movl	-8(%ebp), %eax
	movl	%eax, -16(%ebp)
	jmp	L8
L9:
	movl	-16(%ebp), %eax
	leal	0(,%eax,4), %edx
	movl	8(%ebp), %eax
	addl	%edx, %eax
	movl	(%eax), %edx
	movl	-12(%ebp), %eax
	movl	%edx, _sorted(,%eax,4)
	addl	$1, -12(%ebp)
	addl	$1, -16(%ebp)
L8:
	movl	-8(%ebp), %eax
	cmpl	20(%ebp), %eax
	jle	L9
	jmp	L10
L7:
	movl	-4(%ebp), %eax
	movl	%eax, -16(%ebp)
	jmp	L11
L12:
	movl	-16(%ebp), %eax
	leal	0(,%eax,4), %edx
	movl	8(%ebp), %eax
	addl	%edx, %eax
	movl	(%eax), %edx
	movl	-12(%ebp), %eax
	movl	%edx, _sorted(,%eax,4)
	addl	$1, -12(%ebp)
	addl	$1, -16(%ebp)
L11:
	movl	-16(%ebp), %eax
	cmpl	16(%ebp), %eax
	jle	L12
L10:
	movl	12(%ebp), %eax
	movl	%eax, -16(%ebp)
	jmp	L13
L14:
	movl	-16(%ebp), %eax
	leal	0(,%eax,4), %edx
	movl	8(%ebp), %eax
	addl	%eax, %edx
	movl	-16(%ebp), %eax
	movl	_sorted(,%eax,4), %eax
	movl	%eax, (%edx)
	addl	$1, -16(%ebp)
L13:
	movl	-16(%ebp), %eax
	cmpl	20(%ebp), %eax
	jle	L14
	nop
	nop
	leave
	.cfi_restore 5
	.cfi_def_cfa 4, 4
	ret
	.cfi_endproc
LFE13:
	.globl	_MergeSort
	.def	_MergeSort;	.scl	2;	.type	32;	.endef
_MergeSort:
LFB14:
	.cfi_startproc
	pushl	%ebp
	.cfi_def_cfa_offset 8
	.cfi_offset 5, -8
	movl	%esp, %ebp
	.cfi_def_cfa_register 5
	subl	$40, %esp
	movl	12(%ebp), %eax
	cmpl	16(%ebp), %eax
	jge	L17
	movl	12(%ebp), %edx
	movl	16(%ebp), %eax
	addl	%edx, %eax
	movl	%eax, %edx
	shrl	$31, %edx
	addl	%edx, %eax
	sarl	%eax
	movl	%eax, -12(%ebp)
	movl	-12(%ebp), %eax
	movl	%eax, 8(%esp)
	movl	12(%ebp), %eax
	movl	%eax, 4(%esp)
	movl	8(%ebp), %eax
	movl	%eax, (%esp)
	call	_MergeSort
	movl	-12(%ebp), %eax
	leal	1(%eax), %edx
	movl	16(%ebp), %eax
	movl	%eax, 8(%esp)
	movl	%edx, 4(%esp)
	movl	8(%ebp), %eax
	movl	%eax, (%esp)
	call	_MergeSort
	movl	16(%ebp), %eax
	movl	%eax, 12(%esp)
	movl	-12(%ebp), %eax
	movl	%eax, 8(%esp)
	movl	12(%ebp), %eax
	movl	%eax, 4(%esp)
	movl	8(%ebp), %eax
	movl	%eax, (%esp)
	call	_Merge
L17:
	nop
	leave
	.cfi_restore 5
	.cfi_def_cfa 4, 4
	ret
	.cfi_endproc
LFE14:
	.def	___main;	.scl	2;	.type	32;	.endef
	.section .rdata,"dr"
LC0:
	.ascii "%d \0"
	.text
	.globl	_main
	.def	_main;	.scl	2;	.type	32;	.endef
_main:
LFB15:
	.cfi_startproc
	pushl	%ebp
	.cfi_def_cfa_offset 8
	.cfi_offset 5, -8
	movl	%esp, %ebp
	.cfi_def_cfa_register 5
	andl	$-16, %esp
	subl	$64, %esp
	call	___main
	movl	$21, 28(%esp)
	movl	$10, 32(%esp)
	movl	$12, 36(%esp)
	movl	$20, 40(%esp)
	movl	$25, 44(%esp)
	movl	$13, 48(%esp)
	movl	$15, 52(%esp)
	movl	$22, 56(%esp)
	movl	$7, 8(%esp)
	movl	$0, 4(%esp)
	leal	28(%esp), %eax
	movl	%eax, (%esp)
	call	_MergeSort
	movl	$0, 60(%esp)
	jmp	L19
L20:
	movl	60(%esp), %eax
	movl	28(%esp,%eax,4), %eax
	movl	%eax, 4(%esp)
	movl	$LC0, (%esp)
	call	_printf
	addl	$1, 60(%esp)
L19:
	cmpl	$7, 60(%esp)
	jle	L20
	movl	$0, %eax
	leave
	.cfi_restore 5
	.cfi_def_cfa 4, 4
	ret
	.cfi_endproc
LFE15:
	.ident	"GCC: (MinGW.org GCC Build-2) 9.2.0"
	.def	_printf;	.scl	2;	.type	32;	.endef
