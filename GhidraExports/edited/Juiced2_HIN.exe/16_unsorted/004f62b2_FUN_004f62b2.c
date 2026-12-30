// FUN_004f62b2 at 004f62b2

int * __fastcall FUN_004f62b2(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = DAT_007992a4;
  piVar1 = DAT_007992a4 + DAT_007992a4[1] * 0x20 + 2;
  DAT_007992a4[1] = DAT_007992a4[1] + 1;
  iVar2 = *piVar4;
  piVar1[4] = param_2;
  piVar1[0x1e] = 1;
  piVar1[0xc] = 0;
  piVar1[0xb] = 0;
  piVar1[2] = 0;
  piVar1[8] = *piVar1;
  piVar1[7] = 0;
  piVar1[6] = 0;
  piVar1[10] = 0;
  piVar1[3] = 0;
  iVar3 = *(int *)(param_2 + 0xc);
  piVar1[1] = iVar3;
  if (*piVar4 <= iVar3) {
    *piVar4 = iVar3 + 1;
  }
  if (*piVar4 != iVar2) {
    piVar1[2] = 1;
  }
  FUN_004f7c14((char)*piVar4);
  return piVar1;
}

