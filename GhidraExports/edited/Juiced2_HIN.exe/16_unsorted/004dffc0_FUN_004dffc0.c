// FUN_004dffc0 at 004dffc0

void FUN_004dffc0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_EAX;
  uint uVar3;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == iVar1 * 0x2c8 + *in_EAX) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_004e057f(uVar3);
  }
  puVar2 = (undefined4 *)in_EAX[1];
  in_EAX[1] = (int)(puVar2 + 0xb2);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_004e002f(puVar2);
  }
  return;
}

