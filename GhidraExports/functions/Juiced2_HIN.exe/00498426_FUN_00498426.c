// FUN_00498426 at 00498426

undefined4 FUN_00498426(void)

{
  float fVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  
  if ((*(int *)(in_EAX + 8) == 0) &&
     (uVar3 = 0, *(int *)(in_EAX + 0x10) - *(int *)(in_EAX + 0xc) >> 3 != 0)) {
    iVar2 = *(int *)(in_EAX + 0xc);
    do {
      if ((*(int *)(in_EAX + 8) == 0) ||
         (fVar1 = *(float *)(*(int *)(in_EAX + 8) + 4),
         *(float *)(iVar2 + 4) <= fVar1 && fVar1 != *(float *)(iVar2 + 4))) {
        *(int *)(in_EAX + 8) = iVar2;
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 8;
    } while (uVar3 < (uint)(*(int *)(in_EAX + 0x10) - *(int *)(in_EAX + 0xc) >> 3));
  }
  return *(undefined4 *)(in_EAX + 8);
}

