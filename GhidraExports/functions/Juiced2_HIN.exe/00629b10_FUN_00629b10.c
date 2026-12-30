// FUN_00629b10 at 00629b10

void __fastcall
FUN_00629b10(int *param_1,int *param_2,undefined4 param_3,int param_4,undefined *param_5)

{
  int *piVar1;
  int iVar2;
  undefined *puVar3;
  
  if (0x40 < (int)((int)param_2 - (int)param_1 & 0xfffffffcU)) {
    while (param_4 != 0) {
      param_4 = param_4 + -1;
      puVar3 = param_5;
      piVar1 = (int *)FUN_00629bc0((undefined *)param_1,(undefined *)(param_2 + -1),param_5);
      iVar2 = *piVar1;
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
      }
      piVar1 = FUN_00629d20(param_1,param_2,iVar2,puVar3);
      FUN_00629b10(piVar1,param_2,0,param_4,param_5);
      param_2 = piVar1;
      if ((int)((int)piVar1 - (int)param_1 & 0xfffffffcU) < 0x41) {
        return;
      }
    }
    FUN_00629e60(param_2,param_2,param_5);
  }
  return;
}

