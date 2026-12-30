// FUN_0063fb10 at 0063fb10

void FUN_0063fb10(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  int *unaff_ESI;
  undefined1 *unaff_EDI;
  undefined1 *puVar4;
  undefined4 uVar5;
  
  (**(code **)(*(int *)unaff_ESI[1] + 0x14))();
  puVar1 = unaff_EDI + 2;
  (**(code **)(*(int *)unaff_ESI[1] + 0x14))(puVar1,2);
  uVar5 = 2;
  puVar2 = unaff_EDI + 4;
  puVar4 = puVar2;
  (**(code **)(*(int *)unaff_ESI[1] + 0x14))(puVar2,2);
  (**(code **)(*(int *)unaff_ESI[1] + 0x14))(unaff_EDI + 6,2,puVar4,uVar5,unaff_EDI + 6);
  puVar4 = unaff_EDI + 8;
  (**(code **)(*(int *)unaff_ESI[1] + 0x14))(puVar4,2);
  (**(code **)(*(int *)unaff_ESI[1] + 0x14))();
  (**(code **)(*(int *)unaff_ESI[1] + 0x14))();
  (**(code **)(*(int *)unaff_ESI[1] + 0x14))(unaff_EDI + 0xe,2);
  if (*unaff_ESI != 0) {
    uVar3 = *unaff_EDI;
    *unaff_EDI = unaff_EDI[1];
    unaff_EDI[1] = uVar3;
    if (*unaff_ESI != 0) {
      uVar3 = *puVar1;
      *puVar1 = unaff_EDI[3];
      unaff_EDI[3] = uVar3;
      if (*unaff_ESI != 0) {
        uVar3 = *puVar2;
        *puVar2 = unaff_EDI[5];
        unaff_EDI[5] = uVar3;
        if (*unaff_ESI != 0) {
          uVar3 = unaff_EDI[0xc];
          unaff_EDI[0xc] = unaff_EDI[0xd];
          unaff_EDI[0xd] = uVar3;
          uVar3 = uRam00000002;
          if (*unaff_ESI != 0) {
            uRam00000002 = uRam00000003;
            uRam00000003 = uVar3;
            if (*unaff_ESI != 0) {
              uVar3 = unaff_EDI[10];
              unaff_EDI[10] = unaff_EDI[0xb];
              unaff_EDI[0xb] = uVar3;
              uVar3 = uRam00000002;
              if (*unaff_ESI != 0) {
                uRam00000002 = uRam00000003;
                uRam00000003 = uVar3;
                if (*unaff_ESI != 0) {
                  uVar3 = *puVar4;
                  *puVar4 = puVar4[1];
                  puVar4[1] = uVar3;
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}

