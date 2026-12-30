// FUN_0055e4a5 at 0055e4a5

int FUN_0055e4a5(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined2 *param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  
  puVar1 = param_5;
  param_5 = (undefined2 *)0x0;
  iVar2 = FUN_0055dd6e(&param_5,puVar1);
  puVar3 = puVar1;
  if (iVar2 != 0) {
    puVar3 = puVar1 + (int)param_5;
    _StringCchCatA_12(puVar3,0x104 - (int)param_5,param_1);
    puVar3 = puVar3 + param_2;
    *puVar3 = 0x2e;
    iVar2 = FUN_0055d75a(param_3,param_4,puVar3 + 1);
    puVar3 = puVar3 + 1 + iVar2;
  }
  return (int)puVar3 - (int)puVar1 >> 1;
}

