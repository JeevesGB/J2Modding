// FUN_00968542 at 00968542

int FUN_00968542(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_2;
  *param_2 = 0;
  iVar2 = FUN_00968326(param_1,&param_2,0);
  if (-1 < iVar2) {
    iVar2 = FUN_00967d19(param_2,puVar1,param_3);
    FUN_00967cec(param_2);
  }
  return iVar2;
}

