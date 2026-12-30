// FUN_005a69e0 at 005a69e0

void FUN_005a69e0(void)

{
  int *in_EAX;
  undefined2 *puVar1;
  uint uVar2;
  int *unaff_EDI;
  
  in_EAX[1] = 0;
  *in_EAX = 0;
  in_EAX[2] = 0;
  FUN_0059f820(unaff_EDI[1] - *unaff_EDI >> 1);
  if (in_EAX[2] != 0) {
    uVar2 = 0;
    if (in_EAX[2] != 0) {
      do {
        puVar1 = (undefined2 *)(*in_EAX + uVar2 * 2);
        if (puVar1 != (undefined2 *)0x0) {
          *puVar1 = *(undefined2 *)(uVar2 * 2 + *unaff_EDI);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < (uint)in_EAX[2]);
    }
    in_EAX[1] = *in_EAX + in_EAX[2] * 2;
  }
  return;
}

