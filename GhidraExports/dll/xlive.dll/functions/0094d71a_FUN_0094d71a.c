// FUN_0094d71a at 0094d71a

void __fastcall FUN_0094d71a(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_14 [4];
  int local_10;
  undefined1 local_c [4];
  int local_8;
  
  if ((*(byte *)(param_1 + 10) & 2) == 0) {
    if (param_1[0xe] != 0) {
      FUN_00916cbd(param_1[0xe],0 < param_1[0x1d]);
    }
    if (param_1[0xf] != 0) {
      iVar1 = FUN_0094d4f1(param_1[8],local_c,&local_10);
      FUN_00916cbd(param_1[0xf],iVar1 == 0);
    }
    if (param_1[0x11] == 0) {
      return;
    }
    FUN_0094d419(0,param_1[8],&local_8);
    FUN_0094d419(0,param_1[0x1d],&local_10);
    iVar1 = param_1[0x12];
    if (iVar1 == 0) {
      iVar1 = *param_1;
    }
    FUN_00953124(iVar1,local_c,local_14);
    iVar1 = FUN_0055efa6();
    if (local_8 < local_10 + iVar1) {
      local_8 = local_10 + iVar1;
    }
    iVar2 = param_1[0x11];
    iVar3 = local_8;
  }
  else {
    if (param_1[0xc] != 0) {
      FUN_00916cbd(param_1[0xc],0 < param_1[0x24]);
    }
    if (param_1[0xd] != 0) {
      FUN_00916cbd(param_1[0xd],param_1[0x24] < param_1[0x2e] - param_1[0x26]);
    }
    iVar2 = param_1[0x10];
    if (iVar2 == 0) {
      return;
    }
    iVar1 = param_1[0x26];
    local_10 = param_1[0x24];
    iVar3 = iVar1 + local_10;
    if (iVar1 + local_10 < param_1[0x2e]) {
      iVar3 = param_1[0x2e];
    }
  }
  FUN_0094b2a7(iVar2,iVar3,local_10,iVar1);
  return;
}

