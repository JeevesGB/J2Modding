// FUN_005d5c60 at 005d5c60

undefined4 __thiscall FUN_005d5c60(void *this,int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  char *pcVar6;
  int *unaff_EDI;
  int *piVar7;
  uint uVar8;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  puVar4 = *(undefined1 **)(param_1 + 0x18);
  if (puVar4 == (undefined1 *)0x0) {
    puVar4 = &DAT_00715997;
  }
  iVar1 = (**(code **)(*(int *)this + 4))(*(undefined4 *)(param_1 + 4),puVar4,param_2);
  if (iVar1 != 0) {
    piVar7 = *(int **)(*(int *)((int)this + 0x40) + 0x10);
    if (piVar7 != (int *)0x0) {
      InterlockedIncrement((LONG *)((int)piVar7 + *(int *)(*piVar7 + 4) + 4));
      if (*(int *)(param_1 + 0x1c) != 0) {
        (*(code *)**(undefined4 **)*param_2)(*(int *)(param_1 + 0x1c));
        iVar5 = *(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20);
        iVar1 = iVar5 >> 0x1f;
        uVar8 = 0;
        if (iVar5 / 0x84 + iVar1 != iVar1) {
          iVar1 = 0;
          do {
            piVar2 = (int *)*param_2;
            pcVar6 = (char *)(*(int *)(param_1 + 0x20) + iVar1);
            FUN_0047ef89();
            iVar5 = (**(code **)(*piVar2 + 0x10))(pcVar6);
            unaff_EDI[2] = iVar5;
            unaff_EDI[3] = 1;
            if (pcVar6 == (char *)0x0) {
              FUN_004320d2();
            }
            else {
              switch(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x40 + iVar1)) {
              case 0:
                iVar5 = FUN_005da060(param_1,pcVar6,0);
                FUN_005d4200(*param_2,(int *)&stack0xffffffb0,*(undefined4 *)(iVar5 + 0x44));
                break;
              case 1:
                iVar5 = FUN_005da060(param_1,pcVar6,0);
                FUN_005d4150(*param_2,(int *)&stack0xffffffb0,*(undefined4 *)(iVar5 + 0x44));
                break;
              case 2:
                iVar5 = FUN_005da060(param_1,pcVar6,0);
                FUN_005d3fd0(*param_2,(int *)&stack0xffffffb0,*(undefined4 *)(iVar5 + 0x44));
                break;
              case 3:
                iVar5 = FUN_005da060(param_1,pcVar6,0);
                uStack_30 = *(undefined4 *)(iVar5 + 0x44);
                uStack_2c = *(undefined4 *)(iVar5 + 0x48);
                uStack_28 = *(undefined4 *)(iVar5 + 0x4c);
                FUN_005d3e30(*param_2,(int *)&stack0xffffffb0,&uStack_30);
                break;
              case 4:
                iVar5 = FUN_005da060(param_1,pcVar6,0);
                uStack_24 = *(undefined4 *)(iVar5 + 0x44);
                uStack_20 = *(undefined4 *)(iVar5 + 0x48);
                uStack_1c = *(undefined4 *)(iVar5 + 0x4c);
                uStack_18 = *(undefined4 *)(iVar5 + 0x50);
                FUN_005d3ef0(*param_2,(int *)&stack0xffffffb0,&uStack_24);
                break;
              case 5:
                iVar5 = FUN_005da060(param_1,pcVar6,0);
                if (iVar5 == 0) {
                  pcVar6 = (char *)0x0;
                }
                else {
                  pcVar6 = (char *)(iVar5 + 0x44);
                }
                if (unaff_EDI[2] != 0) {
                  piVar2 = FUN_0061ae80(&iStack_3c,pcVar6);
                  FUN_005d3cb0((void *)*param_2,&stack0xffffffb0,piVar2);
                  FUN_0040c61c(&iStack_3c);
                }
                break;
              case 6:
                iVar5 = FUN_005da060(param_1,pcVar6,0);
                uStack_38 = *(undefined4 *)(iVar5 + 0x44);
                uStack_34 = *(undefined4 *)(iVar5 + 0x48);
                FUN_005d4090(*param_2,(int *)&stack0xffffffb0,&uStack_38);
              }
            }
            uVar3 = InterlockedDecrement(unaff_EDI + 1);
            if ((uVar3 & 0x3fff) == 0) {
              if (0x4000 < (uVar3 & 0x7ffc000)) {
                (**(code **)(*unaff_EDI + 0xc))();
              }
              FUN_0056f130();
            }
            iVar1 = iVar1 + 0x84;
            uVar8 = uVar8 + 1;
            unaff_EDI = (int *)0x0;
          } while (uVar8 < (uint)((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20)) / 0x84));
        }
      }
      piVar7 = (int *)(*(int *)(*piVar7 + 4) + (int)piVar7);
      uVar8 = InterlockedDecrement(piVar7 + 1);
      if ((uVar8 & 0x3fff) == 0) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar7 + 0xc))();
        }
        FUN_0056f130();
      }
      return 1;
    }
    FUN_0056f0d0();
  }
  return 0;
}

