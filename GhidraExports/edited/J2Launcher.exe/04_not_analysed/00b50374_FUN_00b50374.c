// FUN_00b50374 at 00b50374

int __fastcall FUN_00b50374(int param_1,undefined4 param_2)

{
  uint in_EAX;
  uint uVar1;
  int iVar2;
  int iStack00000009;
  undefined1 uStack00000014;
  undefined1 in_stack_00000018;
  undefined3 uStack00000019;
  byte bStack0000001c;
  undefined4 uStack_18;
  
  uStack00000019 = (undefined3)in_EAX;
  bStack0000001c = (byte)(in_EAX >> 0x18);
  uStack00000014 = (undefined1)((uint)param_2 >> 0x18);
  uVar1 = *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x10) = uVar1 + in_EAX * 8 + -1;
  if (*(uint *)(param_1 + 0x10) < uVar1) {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  *(uint *)(param_1 + 0x14) =
       (((uint)bStack0000001c << 0x18) >> 0x1d) + *(int *)(param_1 + 0x14) + -2;
  uVar1 = (uVar1 & 0x1f8) >> 3;
  iStack00000009 = param_1;
  if (uVar1 != 0) {
    uVar1 = 0x40 - uVar1;
    uStack_18._1_3_ = (undefined3)uVar1;
    if (in_EAX < uVar1) {
      iVar2 = FUN_00b546a4();
      goto LAB_00b504f9;
    }
    FUN_00b546a4();
    FUN_00b50624();
    _in_stack_00000018 = _in_stack_00000018 - uStack_18;
  }
  for (; 0x3f < _in_stack_00000018; _in_stack_00000018 = _in_stack_00000018 - 0x40) {
    FUN_00b546a4();
    FUN_00b50624();
  }
  iVar2 = FUN_00b546a4();
LAB_00b504f9:
  return iVar2 + -1;
}

