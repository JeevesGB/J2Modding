// FUN_005cfa60 at 005cfa60

void __fastcall
FUN_005cfa60(undefined4 *param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (0x40 < (int)((int)param_2 - (int)param_1 & 0xfffffffcU)) {
    while (param_4 != 0) {
      param_4 = param_4 + -1;
      piVar1 = FUN_005cfb50(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                               ((int)param_2 - (int)param_1 >> 0x1f) >> 1));
      puVar2 = (undefined4 *)*piVar1;
      if (puVar2 != (undefined4 *)0x0) {
        InterlockedIncrement((LONG *)(*(int *)(puVar2[1] + 4) + 8 + (int)puVar2));
      }
      piVar1 = FUN_005cfc20(param_1,param_2,puVar2);
      FUN_005cfa60(piVar1,param_2,0,param_4,param_5);
      param_2 = piVar1;
      if ((int)((int)piVar1 - (int)param_1 & 0xfffffffcU) < 0x41) {
        return;
      }
    }
    FUN_005cfd30(param_2,param_2);
  }
  return;
}

