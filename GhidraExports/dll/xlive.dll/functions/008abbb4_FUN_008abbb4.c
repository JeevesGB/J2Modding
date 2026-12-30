// FUN_008abbb4 at 008abbb4

undefined4 __thiscall FUN_008abbb4(int param_1,int *param_2,undefined4 *param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined1 local_14 [16];
  
  *param_3 = 0;
  if (*param_2 != *(int *)(*(int *)(param_1 + 0x94) + 4)) {
    return 0;
  }
  iVar3 = FUN_00889e93(*(undefined4 *)(*(int *)(param_1 + 0x94) + 4));
  iVar4 = FUN_008aaf78(iVar3);
  if (iVar4 != 1) {
    return 0;
  }
  if (*(int *)(param_1 + 0x5c) == 0x3e5) {
    return 0;
  }
  iVar4 = FUN_008a2dea(iVar3 - *(int *)(*(int *)(param_1 + 0x94) + 0x10));
  if (iVar4 != 0) {
    uVar7 = FUN_008ab34a(iVar3);
    *(undefined8 *)(*(int *)(param_1 + 8) + 0x850) = uVar7;
    uVar7 = FUN_008ab34a(iVar3);
    puVar5 = (undefined4 *)FUN_00539010(local_14,uVar7);
    iVar4 = FUN_008b8b18(*puVar5,puVar5[1],puVar5[2],puVar5[3]);
    if (iVar4 == 0) {
      bVar1 = FUN_0053c1c4(*(undefined4 *)(*(int *)(param_1 + 8) + 0x840),
                           *(undefined4 *)(*(int *)(param_1 + 8) + 0x844));
      bVar2 = FUN_008ab3da(iVar3);
      if (bVar1 < bVar2) {
        FUN_008a587d(*(undefined4 *)(param_1 + 0x24),0x123);
        *(undefined4 *)(param_1 + 0x20) = 3;
        return 0;
      }
      iVar4 = FUN_008a1d8e(*(undefined4 *)(*(int *)(param_1 + 8) + 0x870));
      if (((iVar4 == 0) && (*(int *)(param_1 + 0x78) == 0)) &&
         ((iVar4 = FUN_008ab362(iVar3), iVar4 == 2 ||
          (iVar3 = FUN_008ab362(iVar3), iVar3 == 0x10000)))) {
        puVar5 = (undefined4 *)(param_1 + 0x28);
        FUN_0087cfb6();
        uVar6 = FUN_008a362d(0x8a);
        FUN_0087dcf1(puVar5,uVar6);
        FUN_0087dcf1(puVar5,&DAT_0044b65c);
        uVar6 = FUN_008a362d(0x89);
        FUN_0087dcf1(puVar5,uVar6);
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 8) =
             *(undefined4 *)(*(int *)(param_1 + 8) + 0x830);
        uVar6 = FUN_008a362d(0x8b);
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xc) = uVar6;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x10) = *puVar5;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x14) = 2;
        iVar3 = *(int *)(param_1 + 0x24);
        uVar8 = 0;
        *(undefined4 *)(iVar3 + 0x28) = 0;
        *(undefined4 *)(iVar3 + 0x24) = 0;
        uVar6 = FUN_008a362d(0x126);
        FUN_009c9f7a(uVar6,uVar8);
        uVar8 = 0;
        uVar6 = FUN_008a362d(0x125);
        FUN_009c9f7a(uVar6,uVar8);
        FUN_009ca065();
        *(undefined4 *)(param_1 + 0x20) = 2;
        return 0;
      }
    }
    FUN_008a39e0(*(undefined4 *)(param_1 + 4),L"1410_ContentActionsScene.xur",0,0);
    return 0;
  }
  return 0;
}

