// FUN_005e0d80 at 005e0d80

void FUN_005e0d80(int *param_1,int *param_2,char *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  
  bVar4 = DAT_007a0b9c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar1 = FUN_0057c460();
  if (bVar4) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  iVar2 = FUN_0056e300(0x34,0x10,0,0,puVar1);
  if (iVar2 == 0) {
    *param_4 = 0;
    return;
  }
  uVar3 = FUN_005e9490(param_1,param_2,param_3);
  *param_4 = uVar3;
  return;
}

