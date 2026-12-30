// FUN_004f48e1 at 004f48e1

void FUN_004f48e1(void)

{
  int in_EAX;
  int iVar1;
  float fVar2;
  undefined1 *puVar3;
  
  iVar1 = FUN_004f7741();
  fVar2 = *(float *)(in_EAX + 0x34) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
  *(float *)(in_EAX + 0x34) = fVar2;
  if (fVar2 <= 0.0) {
    if (iVar1 == 0) {
      puVar3 = (undefined1 *)0x12;
    }
    else {
      if (iVar1 != 1) {
        return;
      }
      puVar3 = (undefined1 *)0x11;
    }
    FUN_004f1a45(in_EAX,puVar3,0,DAT_0078f290);
  }
  return;
}

