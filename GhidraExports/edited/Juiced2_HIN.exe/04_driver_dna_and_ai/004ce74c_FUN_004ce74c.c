// FUN_004ce74c at 004ce74c

void FUN_004ce74c(void)

{
  int iVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  
  FUN_0041514d(*(int *)(DAT_007a08e8 + 0x3a4));
  iVar1 = DAT_007a08e8;
  piVar2 = (int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x658);
  if (*piVar2 != 1) {
    *piVar2 = 1;
  }
  iVar3 = FUN_00466e62(*(int *)(in_EAX + 0x40));
  if (iVar3 != 0) {
    FUN_00415134(*(void **)(iVar1 + 0x3a4),iVar3);
  }
  if (*(int *)(*(int *)(in_EAX + 0x44) + 0x14) != 0) {
    FUN_0041511b(*(void **)(iVar1 + 0x3a4),*(int *)(in_EAX + 0x44));
  }
  return;
}

