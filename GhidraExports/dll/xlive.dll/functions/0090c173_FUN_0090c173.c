// FUN_0090c173 at 0090c173

int __fastcall FUN_0090c173(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1[0x5b] == 0) {
    iVar2 = FUN_00543191(0x58);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0088c185();
    }
    param_1[0x5b] = iVar2;
    if (iVar2 == 0) {
      return -0x7ff8fff2;
    }
  }
  else {
    FUN_009c3b38(param_1[0x5b]);
  }
  if (param_1[6] == 0 && param_1[7] == 0) {
    iVar2 = FUN_009c4ab7(param_1[4],2);
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0xc))(3);
    iVar2 = FUN_009c4a85(uVar1,0xfe,0);
  }
  if (-1 < iVar2) {
    iVar2 = FUN_009c3acd(param_1[0x5b]);
    if ((-1 < iVar2) || (iVar2 == -0x7ffffff6)) {
      iVar2 = 0;
    }
  }
  return iVar2;
}

