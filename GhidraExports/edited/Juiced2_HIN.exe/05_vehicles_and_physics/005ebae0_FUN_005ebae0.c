// FUN_005ebae0 at 005ebae0

void FUN_005ebae0(int param_1,uint param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar5;
  uint uVar6;
  
  iVar2 = param_1;
  iVar5 = DAT_007a0d2c;
  (**(code **)(*DAT_007d472c + 0x5c))();
  uVar3 = param_2;
  FUN_00606c70(&param_1,iVar5,param_2,0xc,6);
  uVar4 = param_3;
  puVar1 = PTR_DAT_0076986c;
  if (*(int *)(*(int *)(*(int *)PTR_DAT_0076986c + 8) + 4) != 0) {
    uVar6 = 0;
    iVar5 = extraout_ECX;
    if (uVar3 != 0) {
      do {
        **(undefined4 **)(*(int *)(*(int *)puVar1 + 8) + 4) = *(undefined4 *)(iVar2 + uVar6 * 8);
        *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar1 + 8) + 4) + 4) =
             *(undefined4 *)(iVar2 + 4 + uVar6 * 8);
        iVar5 = *(int *)(*(int *)(*(int *)puVar1 + 8) + 4);
        *(undefined1 *)(iVar5 + 0xb) = param_3._3_1_;
        *(undefined1 *)(iVar5 + 10) = param_3._2_1_;
        *(char *)(iVar5 + 9) = (char)((uint)uVar4 >> 8);
        *(char *)(iVar5 + 8) = (char)uVar4;
        FUN_00606a90();
        uVar6 = uVar6 + 1;
        iVar5 = extraout_ECX_00;
      } while (uVar6 < param_2);
    }
    FUN_00606d70(iVar5);
  }
  return;
}

