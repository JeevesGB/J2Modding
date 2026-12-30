// FUN_004320d3 at 004320d3

undefined4 *
FUN_004320d3(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  puVar1 = param_1;
  iVar3 = DAT_007a0f48;
  param_1 = (undefined4 *)0x0;
  puVar1[1] = &DAT_0071abe4;
  puVar1[0x5d] = jet::public_interface::IInterface::vftable;
  puVar1[0x5e] = 0x4001;
  FUN_0062acc0(param_2,iVar3);
  *puVar1 = CHeadlightFlares::vftable;
  *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = CHeadlightFlares::vftable;
  *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -0x170;
  puVar1[0x58] = param_3;
  puVar1[0x59] = param_4;
  puVar1[0x5a] = param_5;
  puVar1[0x5b] = param_6;
  FUN_0056f110();
  piVar4 = puVar1;
  if ((*(uint *)((int)puVar1 + *(int *)(puVar1[1] + 4) + 8) & 0x40000000) != 0) {
    FUN_0056f130();
    piVar4 = (int *)0x0;
  }
  param_2 = piVar4;
  if (piVar4 != (int *)0x0) {
    iVar2 = FUN_0056f040(*(int *)(piVar4[1] + 4) + 4 + (int)piVar4);
    if (iVar2 != 0) goto LAB_004321a8;
  }
  piVar4 = (int *)0x0;
LAB_004321a8:
  param_1 = piVar4;
  FUN_00628b00(iVar3,(int *)&param_1);
  FUN_0040c332((int *)&param_1);
  FUN_004332d7();
  iVar3 = FUN_006285d0(iVar3,"headlightflares");
  puVar1[0x52] = iVar3;
  puVar1[0x57] = *(undefined4 *)(iVar3 + 0xc4);
  return puVar1;
}

