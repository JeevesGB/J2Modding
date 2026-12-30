// FUN_00983279 at 00983279

DWORD __thiscall
FUN_00983279(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  DWORD DVar1;
  int iVar2;
  int iVar3;
  
  *(short *)(param_1 + 4) = (short)param_3;
  DVar1 = FID_conflict__StringCchCopyA_12((int)param_1 + 0x12,0x100,param_2);
  if (-1 < (int)DVar1) {
    iVar2 = FUN_0090b573(0,0);
    if (iVar2 == 0) {
      DVar1 = GetLastError();
      if (0 < (int)DVar1) {
        DVar1 = DVar1 & 0xffff | 0x80070000;
      }
    }
    else {
      iVar2 = FUN_0090b591(param_4,1,0,0,0x10000000);
      if ((iVar2 == 0) || (iVar3 = FUN_0090b5c3(iVar2,param_2,param_3,param_5 != 0), iVar3 == 0)) {
        DVar1 = GetLastError();
        if (0 < (int)DVar1) {
          DVar1 = DVar1 & 0xffff | 0x80070000;
        }
        if (iVar2 != 0) {
          FUN_0090b5b0(iVar2);
          FUN_0090b589();
        }
        FUN_0090b589();
      }
      else {
        if (param_1[0x45] != 0) {
          FUN_0044fc25();
        }
        if (param_1[0x46] != 0) {
          FUN_0044fc25();
        }
        if (param_1[0x47] != 0) {
          FUN_0044fc25();
        }
        *param_1 = iVar2;
        DVar1 = 0;
        param_1[1] = iVar3;
        param_1[3] = 0;
      }
    }
  }
  return DVar1;
}

