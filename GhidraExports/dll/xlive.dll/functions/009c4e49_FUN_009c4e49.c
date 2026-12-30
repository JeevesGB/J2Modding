// FUN_009c4e49 at 009c4e49

uint __fastcall FUN_009c4e49(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_10 [12];
  
  if ((*(int *)(param_1 + 0x40) == 0) && (*(int *)(param_1 + 0x44) == 0)) {
    iVar1 = FUN_005382d7(0xfc,0x58003,0,0);
    if ((iVar1 < 0) || (iVar1 == 0x1510f1)) {
      uVar2 = 0x80150002;
    }
    else {
      iVar1 = FUN_00543191(0x120);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        FUN_00982c01();
      }
      *(int *)(param_1 + 0x40) = iVar1;
      if (iVar1 == 0) {
        uVar2 = 0x8007000e;
      }
      else {
        uVar2 = Ordinal_5334(*(undefined4 *)(param_1 + 0x2c),local_10);
        if (uVar2 == 0) {
          uVar2 = FUN_00983793(local_10);
        }
        else if (0 < (int)uVar2) {
          uVar2 = uVar2 & 0xffff | 0x80070000;
        }
        if (-1 < (int)uVar2) {
          uVar2 = FUN_009c4d1c();
        }
      }
    }
  }
  else {
    uVar2 = 0x8000ffff;
  }
  return uVar2;
}

