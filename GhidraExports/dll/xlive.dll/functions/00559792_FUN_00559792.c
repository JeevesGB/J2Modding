// FUN_00559792 at 00559792

uint __fastcall FUN_00559792(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  int *local_8;
  
  piVar1 = param_1 + 0x2c4e;
  local_8 = param_1;
  if (*param_1 == 1) {
    uVar2 = Ordinal_1083(piVar1,&local_8,0);
    if (uVar2 != 0x3e4) {
      bVar4 = false;
      if (uVar2 == 0) {
        uVar2 = FUN_005382d7(0xfc,0x58003,0,0);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        *param_1 = 2;
        uVar2 = FUN_00979edb(param_1[0xdf],param_1[0xde],0x104,param_1 + 0x2c55,piVar1);
        if (uVar2 == 0) {
          return 1;
        }
        if (uVar2 == 0x3e5) {
          return 1;
        }
        bVar4 = uVar2 == 0;
      }
      if (!bVar4 && -1 < (int)uVar2) {
        return uVar2 & 0xffff | 0x80070000;
      }
      return uVar2;
    }
  }
  else {
    iVar3 = Ordinal_1083(piVar1,&local_8,0);
    if (iVar3 != 0x3e4) {
      if (iVar3 == 0) {
        return 0;
      }
      uVar2 = Ordinal_1082(piVar1);
      if (uVar2 == 0x80070570) {
        param_1[0x2c49] = 1;
        return 0x80070570;
      }
      return uVar2;
    }
    FUN_0097f732(piVar1,0,param_1 + 0x2c4a,param_1 + 0x2c4c);
  }
  return 1;
}

