// FUN_005cd2c0 at 005cd2c0

void FUN_005cd2c0(void)

{
  int *in_EAX;
  undefined4 *puVar1;
  uint uVar2;
  int *unaff_EDI;
  
  in_EAX[1] = 0;
  *in_EAX = 0;
  in_EAX[2] = 0;
  FUN_00499865(unaff_EDI[1] - *unaff_EDI >> 2);
  if (in_EAX[2] != 0) {
    uVar2 = 0;
    if (in_EAX[2] != 0) {
      do {
        puVar1 = (undefined4 *)(*in_EAX + uVar2 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *(undefined4 *)(uVar2 * 4 + *unaff_EDI);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < (uint)in_EAX[2]);
    }
    in_EAX[1] = *in_EAX + in_EAX[2] * 4;
  }
  return;
}

