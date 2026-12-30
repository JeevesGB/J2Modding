// FUN_0052ffa0 at 0052ffa0

void FUN_0052ffa0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  iVar1 = *DAT_007a0ae8;
  piVar3 = FUN_00571db0();
  piVar3 = (int *)FUN_0056e300(0xc,0x10,0,0,piVar3);
  if (piVar3 + 2 != (int *)0x0) {
    piVar3[2] = *param_1;
  }
  puVar2 = *(undefined4 **)(iVar1 + 4);
  *piVar3 = iVar1;
  piVar3[1] = (int)puVar2;
  *puVar2 = piVar3;
  *(int **)(iVar1 + 4) = piVar3;
  return;
}

