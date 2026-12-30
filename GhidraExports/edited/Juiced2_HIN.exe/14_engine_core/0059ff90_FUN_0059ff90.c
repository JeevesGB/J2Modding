// FUN_0059ff90 at 0059ff90

void FUN_0059ff90(void)

{
  undefined4 *puVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *puVar4;
  int unaff_EDI;
  undefined4 *puVar5;
  
  puVar4 = *(undefined4 **)(unaff_EDI + 0x154);
  if (puVar4 != *(undefined4 **)(unaff_EDI + 0x158)) {
    do {
      puVar5 = (undefined4 *)*puVar4;
      if (puVar5[8] == 0) {
        puVar5[8] = *(undefined4 *)(puVar5[7] + 8);
      }
      iVar2 = puVar5[8];
      if (iVar2 == 0) goto switchD_0059ffc4_default;
      switch(puVar5[5]) {
      case 0:
        (**(code **)(*(int *)puVar5[6] + 0x14))(iVar2,*puVar5);
        break;
      case 1:
        (**(code **)(*(int *)puVar5[6] + 0x18))(iVar2,*puVar5);
        break;
      case 2:
        puVar1 = puVar5 + 6;
        puVar5 = (undefined4 *)*puVar5;
        pcVar3 = *(code **)(*(int *)*puVar1 + 0x1c);
        goto LAB_005a0030;
      case 3:
        (**(code **)(*(int *)puVar5[6] + 0x24))(iVar2,puVar5);
        break;
      case 4:
        pcVar3 = *(code **)(*(int *)puVar5[6] + 0x28);
        goto LAB_005a0030;
      case 5:
        (**(code **)(*(int *)puVar5[6] + 0x30))(iVar2,*puVar5);
        break;
      case 6:
        puVar1 = puVar5 + 6;
        puVar5 = puVar5 + 4;
        pcVar3 = *(code **)(*(int *)*puVar1 + 0x2c);
LAB_005a0030:
        (*pcVar3)(iVar2,puVar5);
      }
switchD_0059ffc4_default:
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(undefined4 **)(unaff_EDI + 0x158));
  }
  return;
}

