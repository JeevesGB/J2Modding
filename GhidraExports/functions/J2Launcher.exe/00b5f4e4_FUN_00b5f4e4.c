// FUN_00b5f4e4 at 00b5f4e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_00b5f4e4(int param_1)

{
  int iVar1;
  int iVar2;
  int iStack0000001f;
  undefined1 *puStack0000002f;
  int iStack00000037;
  int iStack0000003e;
  int iStack00000046;
  undefined8 in_stack_0000004c;
  undefined8 in_stack_000000bc;
  undefined8 in_stack_000000d4;
  undefined1 uStack_1;
  
  if (&stack0x00000000 == (undefined1 *)0x2) {
    iVar1 = FUN_00b559a4();
    iStack0000003e = *(int *)(iVar1 + 0xbf);
    iStack00000046 = *(int *)(iVar1 + 0xb6);
    in_stack_0000004c._2_4_ = iVar1 + -3;
    iVar2 = iVar1 + -7;
    if ((iVar2 != 0) && ((_DAT_0000c32b & *(uint *)(iVar1 + 0xc1)) == 0)) {
      iVar2 = FUN_00b5c044();
      iVar2 = iVar2 + -1;
      iStack0000003e = iVar2;
    }
    if ((iVar2 != 2) && ((_DAT_0000c302 & *(uint *)(iVar1 + 0xc5)) == 0)) {
      iStack00000046 = FUN_00b5c304();
      iStack00000046 = iStack00000046 + -1;
    }
    if ((*(byte *)(iVar1 + 0xc5) & 2) == 0) {
      *(uint *)(iVar1 + 0xc5) = *(uint *)(iVar1 + 0xc5) | 2;
      in_stack_0000004c._2_4_ =
           CONCAT22((short)((uint)in_stack_0000004c._2_4_ >> 0x10),
                    CONCAT11(1,(char)in_stack_0000004c._2_4_));
    }
  }
  else {
    iStack0000003e = *(int *)(param_1 + 1) + -2;
    iStack00000046 = *(int *)(param_1 + 9) + -1;
  }
  iStack00000037 = in_stack_000000d4._2_4_ + -1;
  puStack0000002f = &uStack_1;
  iStack0000001f = in_stack_000000bc._3_4_ + -1;
  iVar1 = FUN_00b5f284();
  if (iVar1 != 1) {
    *(uint *)(in_stack_0000004c._2_4_ + 200) = *(uint *)(in_stack_0000004c._2_4_ + 200) & 0xfffffffd
    ;
  }
  return iVar1 + -3;
}

