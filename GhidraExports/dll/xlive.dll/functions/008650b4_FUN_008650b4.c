// FUN_008650b4 at 008650b4

void __thiscall FUN_008650b4(int param_1,char *param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  char local_204 [512];
  uint local_4;
  
  local_4 = DAT_00a647e0 ^ (uint)local_204;
  sprintf_s(local_204,0x200,"(%hs) %hs",param_2,param_3);
  pcVar3 = local_204;
  uVar2 = (**(code **)(*param_4 + 8))(pcVar3);
  FUN_0086519e(uVar2,pcVar3);
  strcpy_s((char *)(param_1 + 0x234),0x201,param_2);
  _strlwr_s((char *)(param_1 + 0x234),0x201);
  piVar1 = *(int **)(param_1 + 0x210);
  *(int **)(param_1 + 0x210) = param_4;
  (**(code **)*param_4)(param_1 + 0x214);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 0x214);
  }
  FUN_0045228a();
  return;
}

