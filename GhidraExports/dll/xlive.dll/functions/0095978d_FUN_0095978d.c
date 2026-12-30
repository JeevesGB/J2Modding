// FUN_0095978d at 0095978d

undefined4 __thiscall FUN_0095978d(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 in_EAX;
  undefined2 uVar3;
  undefined1 uVar4;
  int iVar5;
  
  uVar4 = 1;
  iVar5 = 0;
  do {
    fVar1 = *param_2;
    in_EAX = CONCAT22((short)((uint)in_EAX >> 0x10),
                      (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                      (ushort)(fVar1 == 0.0) << 0xe);
    if (0.0 < fVar1 == 0 && (fVar1 == 0.0) == 0) {
LAB_009597f2:
      uVar4 = 0;
      break;
    }
    fVar1 = *param_2;
    fVar2 = (float)*(int *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x20) < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    uVar3 = (undefined2)((uint)*(int *)(param_1 + 0x20) >> 0x10);
    in_EAX = CONCAT22(uVar3,(ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10
                            | (ushort)(fVar2 == fVar1) << 0xe);
    if (fVar2 < fVar1 != (fVar2 == fVar1)) goto LAB_009597f2;
    fVar1 = param_2[1];
    in_EAX = CONCAT22(uVar3,(ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                            (ushort)(fVar1 == 0.0) << 0xe);
    if (0.0 < fVar1 == 0 && (fVar1 == 0.0) == 0) goto LAB_009597f2;
    fVar1 = param_2[1];
    fVar2 = (float)*(int *)(param_1 + 0x24);
    if (*(int *)(param_1 + 0x24) < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    in_EAX = CONCAT22((short)((uint)*(int *)(param_1 + 0x24) >> 0x10),
                      (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                      (ushort)(fVar2 == fVar1) << 0xe);
    if (fVar2 < fVar1 != (fVar2 == fVar1)) goto LAB_009597f2;
    iVar5 = iVar5 + 1;
    param_2 = param_2 + 3;
  } while (iVar5 < 4);
  return CONCAT31((int3)((uint)in_EAX >> 8),uVar4);
}

