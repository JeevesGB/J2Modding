// FUN_009c3d67 at 009c3d67

int __fastcall FUN_009c3d67(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1[9];
  if (iVar2 == -0x7ffffff6) {
    if (param_1[2] != 0x3e5) {
      uVar1 = Ordinal_1083(param_1 + 2,0,1);
      iVar2 = (**(code **)(*param_1 + 0x10))(uVar1);
      param_1[9] = iVar2;
      return iVar2;
    }
    iVar2 = -0x7ffffff6;
  }
  return iVar2;
}

