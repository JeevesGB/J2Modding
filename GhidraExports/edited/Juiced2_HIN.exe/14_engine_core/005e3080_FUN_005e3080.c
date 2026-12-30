// FUN_005e3080 at 005e3080

void FUN_005e3080(int param_1,int *param_2,char *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  bool bVar2;
  
  bVar2 = DAT_007a0b9c != 0;
  if (bVar2) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar1 = FUN_0057c460();
  if (bVar2) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  puVar1 = (undefined4 *)FUN_0056e300(300,0x10,0,0,puVar1);
  if (puVar1 == (undefined4 *)0x0) {
    *param_4 = 0;
    return;
  }
  puVar1 = FUN_005e8b40(puVar1,param_1,param_2,param_3);
  *param_4 = puVar1;
  return;
}

