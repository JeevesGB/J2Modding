// FUN_0061b7f0 at 0061b7f0

int * FUN_0061b7f0(int *param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  
  puVar4 = param_3;
  piVar3 = param_2;
  bVar7 = true;
  puVar1 = (undefined4 *)*param_1;
  puVar2 = (undefined4 *)((undefined4 *)*param_1)[1];
  while (puVar2 != (undefined4 *)0x0) {
    iVar5 = __stricmp((char *)*puVar4,(char *)puVar2[4]);
    bVar7 = iVar5 < 0;
    puVar1 = puVar2;
    if (bVar7) {
      puVar2 = (undefined4 *)puVar2[2];
    }
    else {
      puVar2 = (undefined4 *)puVar2[3];
    }
  }
  param_3 = puVar1;
  if (bVar7) {
    if (puVar1 == *(undefined4 **)(*param_1 + 8)) {
      piVar6 = (int *)FUN_0061ba00(param_1,&param_1,(int)puVar1,(int)puVar1);
      *piVar3 = *piVar6;
      *(undefined1 *)(piVar3 + 1) = 1;
      return piVar3;
    }
    FUN_0060c7d0();
  }
  iVar5 = __stricmp((char *)param_3[4],(char *)*puVar4);
  if (-1 < iVar5) {
    *piVar3 = (int)param_3;
    *(undefined1 *)(piVar3 + 1) = 0;
    return piVar3;
  }
  piVar6 = (int *)FUN_0061ba00(param_1,&param_1,0,(int)puVar1);
  *piVar3 = *piVar6;
  *(undefined1 *)(piVar3 + 1) = 1;
  return piVar3;
}

