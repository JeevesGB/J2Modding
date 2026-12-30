// FUN_005171ea at 005171ea

void FUN_005171ea(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 char *param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar2 = DAT_007992bc;
  piVar3 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_0056e300(0x3c,0x10,0,0,piVar3);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_00457a84();
  }
  puVar4[1] = param_2;
  puVar4[0xe] = param_6;
  puVar4[2] = param_3;
  *puVar4 = param_1;
  puVar4[3] = param_4;
  if (param_5 == (char *)0x0) {
    param_5 = "";
  }
  FUN_00570060((char *)(puVar4 + 4),param_5);
  iVar1 = *(int *)(iVar2 + 0x10518);
  if (*(int *)(iVar2 + 0x10514) == *(int *)(iVar2 + 0x10510) + iVar1 * 4) {
    uVar5 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    FUN_00499865(uVar5);
  }
  piVar3 = *(int **)(iVar2 + 0x10514);
  *(int **)(iVar2 + 0x10514) = piVar3 + 1;
  if (piVar3 != (int *)0x0) {
    *piVar3 = (int)puVar4;
  }
  return;
}

