// FUN_00831a48 at 00831a48

undefined4 FUN_00831a48(int *param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (((param_1 != (int *)0x0) && (*param_1 == 0)) && (param_2 != (char *)0x0)) {
    puVar2 = (undefined4 *)param_1[8];
    for (iVar3 = param_1[7]; 0 < iVar3; iVar3 = iVar3 + -1) {
      iVar1 = _strcmp((char *)*puVar2,param_2);
      if (iVar1 == 0) {
        return puVar2[1];
      }
      puVar2 = puVar2 + 2;
    }
  }
  return 0;
}

