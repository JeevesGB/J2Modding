// FUN_005767f0 at 005767f0

void FUN_005767f0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_EDI;
  float in_XMM0_Da;
  float fVar5;
  
  if (1.0 <= in_XMM0_Da) {
    in_XMM0_Da = 1.0;
  }
  *(float *)(unaff_EDI + 8) = *(float *)(unaff_EDI + 8) + in_XMM0_Da;
  iVar3 = *(int *)(*(int *)(unaff_EDI + 0xc) + 8);
  if (iVar3 != *(int *)(unaff_EDI + 0xc)) {
    do {
      iVar4 = *(int *)(iVar3 + 0x10);
      if (*(int *)(iVar4 + 8) == 0) {
        if (*(float *)(iVar4 + 0x10) == 0.0) {
          (**(code **)**(undefined4 **)(iVar3 + 0x10))
                    (*(float *)(unaff_EDI + 8) - (float)(*(undefined4 **)(iVar3 + 0x10))[3]);
          *(undefined4 *)(*(int *)(iVar3 + 0x10) + 0xc) = *(undefined4 *)(unaff_EDI + 8);
        }
        else {
          puVar1 = *(undefined4 **)(iVar3 + 0x10);
          fVar5 = (*(float *)(unaff_EDI + 8) - (float)puVar1[3]) * 2.0;
          if ((float)puVar1[4] <= fVar5 && fVar5 != (float)puVar1[4]) {
            (**(code **)*puVar1)(puVar1[4]);
            iVar4 = *(int *)(iVar3 + 0x10);
            *(float *)(iVar4 + 0xc) = *(float *)(iVar4 + 0x10) + *(float *)(iVar4 + 0xc);
          }
        }
      }
      else {
        *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(unaff_EDI + 8);
      }
      iVar4 = *(int *)(iVar3 + 0xc);
      if (iVar4 == 0) {
        iVar4 = *(int *)(iVar3 + 4);
        if (iVar3 == *(int *)(iVar4 + 0xc)) {
          do {
            iVar3 = iVar4;
            iVar4 = *(int *)(iVar3 + 4);
          } while (iVar3 == *(int *)(iVar4 + 0xc));
        }
        if (*(int *)(iVar3 + 0xc) != iVar4) {
          iVar3 = iVar4;
        }
      }
      else {
        for (iVar2 = *(int *)(iVar4 + 8); iVar3 = iVar4, iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
          iVar4 = iVar2;
        }
      }
    } while (iVar3 != *(int *)(unaff_EDI + 0xc));
  }
  return;
}

