// FUN_00b5fbe4 at 00b5fbe4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_00b5fbe4(int param_1)

{
  int iVar1;
  int iVar2;
  int iStack00000025;
  undefined1 *puStack00000035;
  int iStack0000003d;
  int iStack0000004e;
  int iStack00000056;
  undefined8 in_stack_0000005c;
  undefined8 in_stack_000000d4;
  undefined8 in_stack_000000ec;
  undefined4 uStack_6;
  
  if (&stack0x00000000 == (undefined1 *)0x2) {
    uStack_6 = 0xb5fc24;
    iVar1 = FUN_00b559a4();
    iStack0000004e = *(int *)(iVar1 + 0xbf);
    iStack00000056 = *(int *)(iVar1 + 0xb6);
    in_stack_0000005c._2_4_ = iVar1 + -3;
    iVar2 = iVar1 + -7;
    if ((iVar2 != 0) && ((_DAT_0000bc2b & *(uint *)(iVar1 + 0xc1)) == 0)) {
      uStack_6 = 0xb5fc60;
      iVar2 = FUN_00b5c044();
      iVar2 = iVar2 + -1;
      iStack0000004e = iVar2;
    }
    if ((iVar2 != 2) && ((_DAT_0000bc02 & *(uint *)(iVar1 + 0xc5)) == 0)) {
      uStack_6 = 0xb5fc89;
      iStack00000056 = FUN_00b5c304();
      iStack00000056 = iStack00000056 + -1;
    }
    if ((*(byte *)(iVar1 + 0xc5) & 2) == 0) {
      *(uint *)(iVar1 + 0xc5) = *(uint *)(iVar1 + 0xc5) | 2;
      in_stack_0000005c._2_4_ =
           CONCAT22((short)((uint)in_stack_0000005c._2_4_ >> 0x10),
                    CONCAT11(1,(char)in_stack_0000005c._2_4_));
    }
  }
  else {
    iStack0000004e = *(int *)(param_1 + -1) + -2;
    iStack00000056 = *(int *)(param_1 + 7) + -1;
  }
  iStack0000003d = in_stack_000000ec._2_4_ + -1;
  puStack00000035 = (undefined1 *)((int)&uStack_6 + 3);
  iStack00000025 = in_stack_000000d4._1_4_ + -1;
  uStack_6 = CONCAT13(uStack_6._3_1_,0xb5fd);
  iVar1 = FUN_00b5f714();
  if (iVar1 != 1) {
    *(uint *)(in_stack_0000005c._2_4_ + 200) = *(uint *)(in_stack_0000005c._2_4_ + 200) & 0xfffffffd
    ;
  }
  return iVar1 + -3;
}

