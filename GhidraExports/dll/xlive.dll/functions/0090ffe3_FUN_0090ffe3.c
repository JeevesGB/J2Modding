// FUN_0090ffe3 at 0090ffe3

int __fastcall FUN_0090ffe3(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0x1c0);
  local_c = param_1;
  local_8 = param_1;
  if (iVar1 == 0) {
    iVar1 = FUN_00543191(0x40);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00879aed();
    }
    *(int *)(param_1 + 0x1c0) = iVar1;
    if (iVar1 == 0) {
      return -0x7ff8fff2;
    }
  }
  else {
    FUN_0090ba1e(iVar1);
    FUN_009c3b38(iVar1);
  }
  local_c = *(int *)(param_1 + 0x18);
  local_8 = *(undefined4 *)(param_1 + 0x1c);
  iVar1 = FUN_009c457a(*(undefined4 *)(param_1 + 0x10),&local_c,1);
  if (-1 < iVar1) {
    uVar2 = *(undefined4 *)(param_1 + 0x1c0);
    FUN_0090ba1e(uVar2);
    iVar1 = FUN_009c3acd(uVar2);
    if ((-1 < iVar1) || (iVar1 == -0x7ffffff6)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

