// FUN_005eba10 at 005eba10

void FUN_005eba10(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  int extraout_ECX;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined4 *unaff_EDI;
  
  puVar3 = param_1;
  iVar1 = DAT_007a0d2c;
  (**(code **)(*DAT_007d472c + 0x5c))();
  FUN_00606c70(&param_1,iVar1,2,0xc,5);
  puVar2 = PTR_DAT_0076986c;
  **(undefined4 **)(*(int *)(*(int *)PTR_DAT_0076986c + 8) + 4) = *puVar3;
  *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar2 + 8) + 4) + 4) = puVar3[1];
  iVar1 = *(int *)(*(int *)(*(int *)puVar2 + 8) + 4);
  *(undefined1 *)(iVar1 + 0xb) = param_2._3_1_;
  *(undefined1 *)(iVar1 + 10) = param_2._2_1_;
  uVar5 = (undefined1)((uint)param_2 >> 8);
  *(undefined1 *)(iVar1 + 9) = uVar5;
  uVar4 = (undefined1)param_2;
  *(undefined1 *)(iVar1 + 8) = uVar4;
  FUN_00606a90();
  **(undefined4 **)(*(int *)(*(int *)puVar2 + 8) + 4) = *unaff_EDI;
  *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar2 + 8) + 4) + 4) = unaff_EDI[1];
  iVar1 = *(int *)(*(int *)(*(int *)puVar2 + 8) + 4);
  *(undefined1 *)(iVar1 + 0xb) = param_2._3_1_;
  *(undefined1 *)(iVar1 + 10) = param_2._2_1_;
  *(undefined1 *)(iVar1 + 9) = uVar5;
  *(undefined1 *)(iVar1 + 8) = uVar4;
  FUN_00606a90();
  FUN_00606d70(extraout_ECX);
  return;
}

