// FUN_0050c9c7 at 0050c9c7

/* WARNING: Instruction at (ram,0x0050c9e8) overlaps instruction at (ram,0x0050c9e7)
    */

undefined4 __thiscall FUN_0050c9c7(uint *param_1)

{
  code *pcVar1;
  uint in_EAX;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined1 uStack00000018;
  undefined1 uStack00000019;
  
  pcVar2 = (char *)(in_EAX & 0xffffff18);
  *param_1 = *param_1 ^ (uint)param_1;
  *pcVar2 = *pcVar2 + (char)pcVar2;
  if ((0x931 < (int)(_uStack00000018 | 1)) &&
     ((CONCAT13(uStack00000019,CONCAT12(uStack00000018,in_stack_00000014._2_2_)) | 0x10000) != 0x30)
     ) {
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  return in_stack_00000010;
}

