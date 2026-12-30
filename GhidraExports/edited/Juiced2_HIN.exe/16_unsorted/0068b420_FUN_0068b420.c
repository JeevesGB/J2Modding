// FUN_0068b420 at 0068b420

void FUN_0068b420(uint param_1)

{
  undefined8 *puVar1;
  int *in_EAX;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int unaff_EDI;
  
  if (param_1 != in_EAX[1]) {
    if (*in_EAX != 0) {
      FUN_0056e3b0(*in_EAX);
      *in_EAX = 0;
    }
    piVar2 = FUN_00571db0();
    iVar3 = FUN_0056e300(-(uint)((int)((ulonglong)param_1 * 0x30 >> 0x20) != 0) |
                         (uint)((ulonglong)param_1 * 0x30),0x10,0,0,piVar2);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar5 = param_1 - 1;
      if (-1 < iVar5) {
        puVar4 = (undefined4 *)(iVar3 + 0x14);
        do {
          puVar4[5] = 0x3f800000;
          *puVar4 = 0x3f800000;
          puVar4[-5] = 0x3f800000;
          puVar4[3] = 0;
          puVar4[-1] = 0;
          puVar4[4] = 0;
          puVar4[-4] = 0;
          puVar4[1] = 0;
          puVar4[-3] = 0;
          puVar4[6] = 0;
          puVar4[2] = 0;
          puVar4[-2] = 0;
          puVar4 = puVar4 + 0xc;
          iVar5 = iVar5 + -1;
        } while (-1 < iVar5);
      }
    }
    *in_EAX = iVar3;
    in_EAX[1] = param_1;
    if (unaff_EDI != 0) {
      iVar3 = *(int *)(unaff_EDI + 0x310);
      iVar5 = 0;
      if (0 < (int)(*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) & 0xfffffff8U)) {
        iVar6 = 0;
        do {
          puVar1 = *(undefined8 **)(*(int *)(iVar3 + 0x18) + iVar5 * 4);
          iVar3 = *(int *)(unaff_EDI + 0x564);
          *(undefined8 *)(iVar3 + iVar6) = *puVar1;
          iVar3 = iVar3 + iVar6;
          *(undefined8 *)(iVar3 + 8) = puVar1[1];
          *(undefined8 *)(iVar3 + 0x10) = puVar1[2];
          *(undefined8 *)(iVar3 + 0x18) = puVar1[3];
          *(undefined8 *)(iVar3 + 0x20) = puVar1[4];
          *(undefined8 *)(iVar3 + 0x28) = puVar1[5];
          iVar3 = *(int *)(unaff_EDI + 0x310);
          iVar5 = iVar5 + 1;
          iVar6 = iVar6 + 0x30;
        } while (iVar5 < *(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 3);
      }
    }
  }
  return;
}

