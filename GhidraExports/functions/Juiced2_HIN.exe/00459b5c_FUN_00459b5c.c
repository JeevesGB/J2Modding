// FUN_00459b5c at 00459b5c

void FUN_00459b5c(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar1 = param_2;
  iVar4 = param_1[0xc3];
  if (iVar4 != 0) {
    if (param_2 == *(int *)(iVar4 + 0x1c)) goto LAB_00459c56;
    if (iVar4 != 0) {
      FUN_0048161b(iVar4);
      FUN_0056e3b0(iVar4);
      param_1[0xc3] = 0;
    }
  }
  if ((iVar1 != 0) || (FUN_0044acb6(), param_2 != 0)) {
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_00401063(0xd0,0x10,0,0,piVar2);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = FUN_0048117a(puVar3,&param_2,param_1);
    }
    param_1[0xc3] = (int)puVar3;
    FUN_0040d768(puVar3[7]);
    if ((param_1[0x9d] == 0) || (*(int *)(*(int *)(param_1[0x9d] + 0x10) + 4) != 1)) {
      iVar4 = *(int *)(param_1[0xc3] + 0x1c);
    }
    else {
      FUN_004f6235(DAT_007992a4,0);
      iVar4 = *(int *)(param_1[0xc3] + 0x1c);
    }
    FUN_0040d741(iVar4);
  }
  FUN_00459980(param_1);
LAB_00459c56:
  FUN_00499328();
  return;
}

