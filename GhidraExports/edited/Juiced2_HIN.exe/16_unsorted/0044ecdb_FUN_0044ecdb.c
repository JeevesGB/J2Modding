// FUN_0044ecdb at 0044ecdb

void FUN_0044ecdb(void)

{
  int iVar1;
  int *in_EAX;
  float fVar2;
  undefined4 local_8;
  
  iVar1 = DAT_007a08e8;
  if (in_EAX[2] != 0) {
    if (in_EAX[1] == 0) {
      if (in_EAX[0xf] != 0) {
        if ((float)in_EAX[8] == 0.0) {
          in_EAX[7] = (int)((float)in_EAX[7] - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24));
        }
        if (in_EAX[2] == 5) {
          if ((((float)in_EAX[8] == 0.0) && (**(int **)(*(int *)(iVar1 + 0x48) + 0x38) == 0)) &&
             (*in_EAX != 0)) {
            FUN_00564ad0(*in_EAX);
            FUN_0047f22c(*in_EAX + 0x5c);
          }
        }
        else if (((float)in_EAX[7] <= 0.0 && (float)in_EAX[7] != 0.0) && ((float)in_EAX[8] == 0.0))
        {
          in_EAX[8] = 0x3f800000;
        }
        if (0.0 < (float)in_EAX[8]) {
          fVar2 = (float)in_EAX[8] - *(float *)(*(int *)(iVar1 + 4) + 0x24) * 2.0;
          in_EAX[8] = (int)fVar2;
          if (fVar2 <= 0.0) {
            in_EAX[8] = 0;
            in_EAX[7] = 0;
            if (*in_EAX != 0) {
              FUN_00564ad0(*in_EAX);
              FUN_0047f22c(*in_EAX + 0x5c);
            }
            in_EAX[2] = 0;
          }
          else {
            local_8 = CONCAT13((char)(int)(fVar2 * 255.0),
                               (int3)*(undefined4 *)(&DAT_0077aed4 + in_EAX[9] * 4));
            if (*in_EAX != 0) {
              FUN_0043346a(local_8);
            }
          }
        }
      }
    }
    else {
      if (*in_EAX != 0) {
        FUN_0043346a(*(undefined4 *)(&DAT_0077aed4 + in_EAX[9] * 4));
        FUN_005649e0();
        FUN_0047f22c(*in_EAX + 0x5c);
        if (in_EAX[10] != 0) {
          if (*(int *)(*in_EAX + 0x48) == 0) {
            FUN_00565b70();
          }
          FUN_005629a0(*(void **)(*in_EAX + 0x48),1.0,0.0,0);
        }
      }
      in_EAX[1] = 0;
    }
  }
  return;
}

