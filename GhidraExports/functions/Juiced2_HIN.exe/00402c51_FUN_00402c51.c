// FUN_00402c51 at 00402c51

void FUN_00402c51(void)

{
  int in_EAX;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = 0;
  do {
    puVar2 = (undefined4 *)(iVar4 * 0xff0 + 0x4b4 + in_EAX);
    puVar5 = (undefined4 *)(in_EAX + 0x4b4);
    puVar1 = (undefined4 *)(iVar4 * 0xf0 + 4 + in_EAX);
    iVar3 = 0x3c;
    do {
      *puVar1 = 0;
      if (iVar4 == 0) {
        *puVar5 = 0x461c4000;
      }
      else {
        *puVar2 = 0;
      }
      puVar1 = puVar1 + 1;
      puVar5 = puVar5 + 0x11;
      puVar2 = puVar2 + 0x11;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 5);
  return;
}

