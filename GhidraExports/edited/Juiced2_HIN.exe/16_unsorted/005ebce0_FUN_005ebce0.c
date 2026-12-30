// FUN_005ebce0 at 005ebce0

void FUN_005ebce0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  int extraout_ECX;
  undefined4 *unaff_EDI;
  
  puVar3 = param_3;
  iVar1 = DAT_007a0d2c;
  param_3 = *(undefined4 **)PTR_DAT_0076986c;
  (**(code **)(*DAT_007d472c + 0x5c))();
  FUN_00606c70(&param_3,iVar1,4,0xc,1);
  puVar2 = PTR_DAT_0076986c;
  **(undefined4 **)(*(int *)(*(int *)PTR_DAT_0076986c + 8) + 4) = *param_1;
  *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar2 + 8) + 4) + 4) = param_1[1];
  iVar1 = *(int *)(*(int *)(*(int *)puVar2 + 8) + 4);
  *(undefined1 *)(iVar1 + 10) = param_4._2_1_;
  *(undefined1 *)(iVar1 + 0xb) = param_4._3_1_;
  *(char *)(iVar1 + 9) = (char)((uint)param_4 >> 8);
  *(char *)(iVar1 + 8) = (char)param_4;
  FUN_00606a90();
  **(undefined4 **)(*(int *)(*(int *)puVar2 + 8) + 4) = *param_2;
  *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar2 + 8) + 4) + 4) = param_2[1];
  iVar1 = *(int *)(*(int *)(*(int *)puVar2 + 8) + 4);
  *(undefined1 *)(iVar1 + 0xb) = param_5._3_1_;
  *(undefined1 *)(iVar1 + 10) = param_5._2_1_;
  *(char *)(iVar1 + 9) = (char)((uint)param_5 >> 8);
  *(char *)(iVar1 + 8) = (char)param_5;
  FUN_00606a90();
  **(undefined4 **)(*(int *)(*(int *)puVar2 + 8) + 4) = *puVar3;
  *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar2 + 8) + 4) + 4) = puVar3[1];
  iVar1 = *(int *)(*(int *)(*(int *)puVar2 + 8) + 4);
  *(undefined1 *)(iVar1 + 10) = param_6._2_1_;
  *(undefined1 *)(iVar1 + 0xb) = param_6._3_1_;
  *(char *)(iVar1 + 9) = (char)((uint)param_6 >> 8);
  *(char *)(iVar1 + 8) = (char)param_6;
  FUN_00606a90();
  **(undefined4 **)(*(int *)(*(int *)puVar2 + 8) + 4) = *unaff_EDI;
  *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar2 + 8) + 4) + 4) = unaff_EDI[1];
  iVar1 = *(int *)(*(int *)(*(int *)puVar2 + 8) + 4);
  *(undefined1 *)(iVar1 + 0xb) = param_7._3_1_;
  *(undefined1 *)(iVar1 + 10) = param_7._2_1_;
  *(char *)(iVar1 + 9) = (char)((uint)param_7 >> 8);
  *(char *)(iVar1 + 8) = (char)param_7;
  FUN_00606a90();
  FUN_00606d70(extraout_ECX);
  return;
}

