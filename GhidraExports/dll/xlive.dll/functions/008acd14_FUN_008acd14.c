// FUN_008acd14 at 008acd14

void __thiscall FUN_008acd14(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  FUN_0094a4af(*(undefined4 *)(param_1 + 4),10);
  if (-1 < param_2) {
    FUN_004d9674(local_108,0x80,L"memory://%X,%X",*(undefined4 *)(*(int *)(param_1 + 0xa4) + 0xd64),
                 *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0xd60));
    if (*(int *)(param_1 + 0x9c) == 2) {
      uVar2 = *(undefined4 *)(param_1 + 0x30 + *(int *)(param_1 + 0xa8) * 4);
    }
    else {
      if (*(int *)(param_1 + 0x9c) != 3) goto LAB_008acddb;
      uVar2 = *(undefined4 *)(param_1 + 0x60 + *(int *)(param_1 + 0xa8) * 4);
    }
    FUN_00939cff(uVar2,local_108);
    FUN_008ac571(param_1 + 0xac + *(int *)(param_1 + 0xa8) * 4);
    *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
    uVar1 = *(uint *)(param_1 + 0xa8);
    if ((uVar1 < 10) && (uVar1 < *(uint *)(param_1 + 0x94))) {
      FUN_008ac4ff(uVar1);
    }
  }
LAB_008acddb:
  FUN_0045228a();
  return;
}

