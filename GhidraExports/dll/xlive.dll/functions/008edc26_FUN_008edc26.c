// FUN_008edc26 at 008edc26

undefined4 __thiscall FUN_008edc26(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    uVar2 = 0x276d;
  }
  else {
    FUN_008f0cd4(param_1);
    iVar3 = FUN_008f3860(param_2);
    if (iVar3 == 0) {
      uVar1 = (ushort)CONCAT31((int3)param_3,(char)((uint)param_3 >> 8));
      if (uVar1 == 0) {
        uVar2 = FUN_008f771a(param_2,param_3);
      }
      else {
        if (((uVar1 < 0x4e8) || ((short)param_3 == -0x17fc)) || ((short)param_3 == -0x16fc)) {
          FUN_008f15a5();
          return 0x2740;
        }
        uVar2 = FUN_008f355e(param_2,param_3);
      }
      FUN_008f15a5();
    }
    else {
      FUN_008f15a5();
      uVar2 = 0x2752;
    }
  }
  return uVar2;
}

