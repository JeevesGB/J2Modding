// FUN_00404360 at 00404360

void __cdecl FUN_00404360(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  for (iVar2 = param_2 - (int)param_1; 1 < iVar2 >> 2; iVar2 = iVar2 + -4) {
    uVar1 = *(uint *)((int)param_1 + iVar2 + -4);
    *(undefined4 *)((int)param_1 + iVar2 + -4) = *param_1;
    FUN_00403680((int)param_1,0,iVar2 + -4 >> 2,uVar1);
  }
  return;
}

