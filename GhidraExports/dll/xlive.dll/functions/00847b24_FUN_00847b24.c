// FUN_00847b24 at 00847b24

int __fastcall FUN_00847b24(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  DWORD DVar5;
  int local_c;
  int local_8;
  int local_4;
  
  iVar4 = param_1[0x1d];
  iVar1 = param_1[0x1c];
  iVar2 = param_1[0x1b];
  if (*(char *)(param_1 + 0x10) == '\0') {
    (**(code **)*param_1)(&DAT_004365b0);
    *(undefined1 *)(param_1 + 0x10) = 1;
  }
  iVar3 = param_1[7];
  local_8 = iVar1 - iVar4;
  local_4 = iVar2 + iVar4;
  iVar4 = FUN_004d4d59(*(undefined4 *)(iVar3 + 0x370),&local_8,1,&local_c,0,param_1 + 1,0);
  if (iVar4 != -1) {
    DVar5 = GetTickCount();
    *(DWORD *)(iVar3 + 0x36c) = DVar5;
  }
  iVar4 = FUN_0084792e(&DAT_004365b0,iVar4,0xffffffff,0x3e5,local_c);
  if (iVar4 == 0) {
    param_1[0x1d] = param_1[0x1d] + local_c;
    if ((uint)param_1[0x1d] < (uint)param_1[0x1c]) {
      return -0x7fafffdf;
    }
    if (((int *)param_1[0x1f] != (int *)0x0) &&
       (iVar4 = (**(code **)(*(int *)param_1[0x1f] + 8))(param_1[0x1d]), iVar4 < 0)) {
      return iVar4;
    }
    iVar4 = 0;
  }
  return iVar4;
}

