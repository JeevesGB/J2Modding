// FUN_0084e5d0 at 0084e5d0

/* WARNING: Instruction at (ram,0x0084e613) overlaps instruction at (ram,0x0084e60f)
    */
/* WARNING: Unable to track spacebase fully for stack */

ulonglong FUN_0084e5d0(uint3 param_1)

{
  int *piVar1;
  ulonglong uVar2;
  int *piVar3;
  char *pcVar4;
  int extraout_ECX;
  int unaff_EBX;
  char *pcVar5;
  undefined4 unaff_ESI;
  bool in_ZF;
  char in_SF;
  char in_OF;
  char *unaff_retaddr;
  undefined4 in_stack_00000014;
  undefined4 in_stack_0000001c;
  
  if (!in_ZF && in_OF == in_SF) {
    FUN_0084e5e7();
    *unaff_retaddr = *unaff_retaddr + (char)in_stack_0000001c;
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return CONCAT44(in_stack_00000014,in_stack_0000001c);
  }
                    /* WARNING: Call to offcut address within same function */
  pcVar4 = (char *)func_0x0084e715();
  *(char *)(extraout_ECX + 0x24048133) =
       *(char *)(extraout_ECX + 0x24048133) + (char)((uint)pcVar4 >> 8);
  pcVar5 = (char *)(unaff_EBX + 1);
  *pcVar4 = *pcVar4 + (char)pcVar4;
  *pcVar5 = *pcVar5 + (char)extraout_ECX;
  uVar2 = (**(code **)(unaff_EBX + -0x74))();
  piVar3 = (int *)((uint)param_1 * 0x100);
  LOCK();
  *piVar3 = (int)pcVar5;
  UNLOCK();
  *piVar3 = *piVar3 + -0x42;
  piVar3[-1] = *piVar3;
  piVar3[-2] = unaff_ESI;
  LOCK();
  piVar1 = (int *)piVar3[-1];
  piVar3[-1] = unaff_ESI;
  UNLOCK();
  LOCK();
  piVar3[-1] = *piVar1 + 0x3427;
  UNLOCK();
  *piVar3 = -0x62fffb3e;
  return uVar2 & 0xffffffffffffff04;
}

