// FUN_008ca921 at 008ca921

void FUN_008ca921(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4,
                 undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  undefined1 local_68c [32];
  undefined1 local_66c [24];
  undefined1 local_654 [8];
  undefined1 local_64c [8];
  uint local_644;
  undefined1 local_428 [528];
  undefined1 local_218 [528];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar2 = FUN_0055ff0a(param_5,local_66c);
  if ((((0 < iVar2) && (iVar2 = FUN_0055ff40(local_654,local_68c), 0 < iVar2)) &&
      (iVar2 = FUN_008ca753(local_68c,local_64c), iVar2 == 0)) &&
     (uVar1 = *param_4, uVar1 == local_644 >> 3)) {
    FUN_008ca72c(local_218,param_4[1],uVar1);
    memset(local_218 + uVar1,0,0x210 - uVar1);
    memset(local_428,0,0x210);
    iVar2 = FUN_00907d7e(local_64c,local_218,local_428);
    if (iVar2 != 0) {
      FUN_008ca819(local_64c,param_1,param_2,param_3,local_428);
    }
  }
  FUN_0045228a();
  return;
}

