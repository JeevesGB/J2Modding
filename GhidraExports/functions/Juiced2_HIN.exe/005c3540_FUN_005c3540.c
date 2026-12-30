// FUN_005c3540 at 005c3540

void FUN_005c3540(undefined4 *param_1)

{
  int iVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  int *unaff_EBX;
  uint uVar5;
  undefined4 *puVar6;
  uint unaff_EDI;
  int iVar7;
  int iStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  byte bStack_54;
  int local_50;
  undefined1 auStack_4c [4];
  int local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_64 = 4;
  piStack_68 = &local_50;
  iStack_6c = 0x5c3563;
  iVar1 = (**(code **)(*(int *)*param_1 + 0x14))();
  if ((iVar1 != 0) && (unaff_EBX != (int *)0x0)) {
    if (DAT_007a0be0 == 0) {
      iStack_6c = 0x5c3584;
      FUN_005737c0();
    }
    iStack_6c = 0x5c3589;
    puVar2 = FUN_00573720();
    iStack_6c = 0;
    iVar1 = FUN_0056e300((int)unaff_EBX * 0x24,0x10,0,0,(undefined4 *)(puVar2 + 8));
    iStack_6c = (int)unaff_EBX * 0x24;
    local_48 = iVar1;
    (**(code **)(*(int *)*param_1 + 0x14))(iVar1);
    uVar5 = 0;
    if (unaff_EDI != 0) {
      puVar6 = (undefined4 *)(iVar1 + 0x20);
      do {
        local_48 = puVar6[-2];
        uStack_44 = puVar6[-1];
        uStack_40 = *puVar6;
        uStack_38 = puVar6[-5];
        uStack_34 = puVar6[-4];
        uStack_30 = puVar6[-3];
        uStack_28 = puVar6[-8];
        uStack_24 = puVar6[-7];
        uStack_20 = puVar6[-6];
        (**(code **)(*unaff_EBX + 0x20))(&uStack_28,&uStack_38,&local_48);
        uVar5 = uVar5 + 1;
        puVar6 = puVar6 + 9;
        iVar1 = local_50;
      } while (uVar5 < unaff_EDI);
    }
    iVar7 = 4;
    (**(code **)(*(int *)*param_1 + 0x14))(auStack_4c);
    *(uint *)(unaff_EDI + 300) = (byte)~bStack_54 & 1;
    (**(code **)(*(int *)*param_1 + 0x14))(&stack0xffffffa4,4);
    (**(code **)(*(int *)*param_1 + 0x14))(&iStack_6c,4);
    if (iVar7 != 0) {
      piVar3 = FUN_00571db0();
      iVar4 = FUN_0056e300(iVar7 * iStack_6c,0x10,0,0,piVar3);
      (**(code **)(*(int *)*param_1 + 0x14))(iVar4,iVar7 * iStack_6c);
      FUN_0056e3b0(iVar4);
    }
    FUN_0056e3b0(iVar1);
  }
  return;
}

