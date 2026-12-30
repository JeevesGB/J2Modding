// FUN_00428ce7 at 00428ce7

void FUN_00428ce7(void)

{
  undefined4 uVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  void *this;
  float10 fVar4;
  float fVar5;
  
  iVar2 = DAT_007a08e8;
  if (*(int *)(DAT_007a08e8 + 0x41c) == 0xb) {
    if (*(int *)(*(int *)(DAT_007a08e8 + 0x3dc) + 0xb0) == 0) {
      in_EAX[5] = (int)(*(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + (float)in_EAX[5]);
    }
    if (*(int *)(DAT_007992a8 + 0x1c) == 1) {
      fVar5 = 10.0;
    }
    else {
      fVar5 = 20.0;
    }
    if (fVar5 < (float)in_EAX[5] || fVar5 == (float)in_EAX[5]) {
      iVar3 = *(int *)(iVar2 + 0x3dc);
      if (*(int *)(iVar3 + 0xb0) == 0) {
        iVar3 = FUN_00428c7b(in_EAX);
        uVar1 = DAT_0078f290;
        if ((((iVar3 != 0) && (in_EAX[4] != iVar3)) && (*(int *)(iVar3 + 4) - 0x12U < 2)) &&
           ((*(int *)(iVar2 + 0x3ac) != 0 ||
            (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(iVar2 + 0x3a4) + 0x748) + 0x274) + 0x10) +
                     4) == 1)))) {
          in_EAX[4] = iVar3;
          iVar3 = *(int *)(iVar2 + 0x3dc);
          *(undefined4 *)(iVar3 + 0xe0) = uVar1;
          *(undefined4 *)(iVar3 + 0xb0) = 1;
          *(undefined4 *)(iVar3 + 0xdc) = 0x3e4ccccd;
          FUN_0040f259();
          if ((*(int *)(*(int *)(iVar2 + 0x3dc) + 0xb0) != 0) &&
             (iVar2 = FUN_00428a3f(), *(int *)(iVar2 + 0x1c) == 0)) {
            FUN_004152a3(this,"MarkerCamCar2",0,0,0);
            FUN_005c7ed0(*(undefined4 *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) + 0x124),
                         0x1bf);
            iVar2 = FUN_004153c2("MarkerCamCar2");
            if ((-1 < iVar2) &&
               (iVar2 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + iVar2 * 4),
               iVar2 != 0)) {
              fVar4 = FUN_0040d723();
              if (*(int *)(iVar2 + 0xf8) != 0) {
                *(float *)(iVar2 + 0xfc) =
                     (1.0 - (float)fVar4) * 0.0 + (float)fVar4 * DAT_0078b748 + DAT_007733b4;
              }
              iVar3 = FUN_00428a3f();
              *(undefined4 *)(iVar3 + 0x1c) = 1;
              *(undefined4 *)(iVar2 + 0x58) = 0x3f800000;
            }
          }
        }
      }
      else {
        if (in_EAX[4] == 0) {
          FUN_004098d0(0);
          iVar2 = *(int *)(DAT_007a08e8 + 0x3dc);
          *(undefined4 *)(iVar2 + 0xe0) = DAT_0078f290;
          *(undefined4 *)(iVar2 + 0xb0) = 0;
          *(undefined4 *)(iVar2 + 0xdc) = 0x3e4ccccd;
        }
        else {
          if (*(float *)(iVar3 + 0x94) < *(float *)(in_EAX[4] + 0x18)) {
            return;
          }
          *(undefined4 *)(iVar3 + 0xe0) = DAT_0078f290;
          *(undefined4 *)(iVar3 + 0xb0) = 0;
          *(undefined4 *)(iVar3 + 0xdc) = 0x3e4ccccd;
          FUN_004098d0(0);
        }
        iVar2 = FUN_00428a3f();
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        in_EAX[5] = 0;
      }
    }
  }
  return;
}

