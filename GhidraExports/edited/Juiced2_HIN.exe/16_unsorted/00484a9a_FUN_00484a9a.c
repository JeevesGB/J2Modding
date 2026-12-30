// FUN_00484a9a at 00484a9a

void FUN_00484a9a(void)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int *in_EAX;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  float local_24;
  float local_20;
  int local_1c;
  float local_10 [3];
  
  if ((*in_EAX != 0) || (in_EAX[1] != 0)) {
    local_10[0] = (float)DAT_007a09a0[4];
    iVar6 = *(int *)(in_EAX[2] + 4);
    if (in_EAX[2] != 0) {
      local_1c = 2;
      local_20 = 0.0;
      local_24 = 5.94151e-43;
      puVar4 = DAT_007a09a0;
      local_10[1] = local_10[0];
      do {
        iVar2 = *(int *)((int)local_24 + *(int *)(iVar6 + 0x214));
        iVar5 = 0;
        if (*(int *)(iVar2 + 0x144) == 0) {
          local_1c = local_1c + -1;
        }
        iVar2 = *(int *)(iVar2 + 0x184);
        if ((((iVar2 == 1) || (iVar2 == 2)) || (iVar2 == 4)) || (iVar2 == 5)) {
          iVar5 = 1;
        }
        else if (((iVar2 == 10) || (iVar2 == 0xc)) ||
                ((iVar2 == 0xd || ((iVar2 == 8 || (iVar2 == 7)))))) {
          iVar5 = iVar2;
        }
        if (in_EAX[(uint)local_20 & 1] != 0) {
          piVar3 = (int *)in_EAX[(uint)local_20 & 1];
          if (iVar5 == 1) {
            (**(code **)(*piVar3 + 0x18))(DAT_0077c0b8,DAT_0077c0bc);
            fVar1 = (float)DAT_007a09a0[3];
          }
          else if (iVar5 == 7) {
            (**(code **)(*piVar3 + 0x18))(DAT_0077c0e0,DAT_0077c0e4);
            fVar1 = (float)DAT_007a09a0[9];
          }
          else if (iVar5 == 8) {
            (**(code **)(*piVar3 + 0x18))(DAT_0077c0d8,DAT_0077c0dc);
            fVar1 = (float)DAT_007a09a0[7];
          }
          else if (iVar5 == 10) {
            (**(code **)(*piVar3 + 0x18))(DAT_0077c0c0,DAT_0077c0c4);
            fVar1 = (float)DAT_007a09a0[8];
          }
          else if (iVar5 == 0xc) {
            (**(code **)(*piVar3 + 0x18))(DAT_0077c0c8,DAT_0077c0cc);
            fVar1 = (float)DAT_007a09a0[5];
          }
          else if (iVar5 == 0xd) {
            (**(code **)(*piVar3 + 0x18))(DAT_0077c0d0,DAT_0077c0d4);
            fVar1 = (float)DAT_007a09a0[6];
          }
          else {
            (**(code **)(*piVar3 + 0x18))(DAT_0077c0a0,DAT_0077c0a4);
            fVar1 = (float)DAT_007a09a0[4];
          }
          local_10[(uint)local_20 & 1] = fVar1;
          puVar4 = DAT_007a09a0;
        }
        local_24 = (float)((int)local_24 + 4);
        local_20 = (float)((int)local_20 + 1);
      } while ((uint)local_24 < 0x1b0);
      local_20 = 1.0;
      if ((*(int *)(iVar6 + 0x2b0) != 0) || (local_1c == 0)) {
        local_20 = 0.0;
      }
      iVar6 = (int)local_10 - (int)in_EAX;
      local_24 = 2.8026e-45;
      do {
        if (*in_EAX != 0) {
          (**(code **)(*(int *)*in_EAX + 0x48))(*puVar4);
          (**(code **)(*(int *)*in_EAX + 0x30))
                    ((1.0 - local_20 * local_20) * *(float *)(iVar6 + (int)in_EAX) * local_24);
          (**(code **)(*(int *)*in_EAX + 0x40))(DAT_007a09a0[10]);
          iVar2 = *(int *)*in_EAX;
          uVar7 = FUN_006bc496();
          (**(code **)(iVar2 + 0x38))((int)uVar7);
          puVar4 = DAT_007a09a0;
        }
        in_EAX = in_EAX + 1;
        local_24 = (float)((int)local_24 + -1);
      } while (local_24 != 0.0);
    }
  }
  return;
}

