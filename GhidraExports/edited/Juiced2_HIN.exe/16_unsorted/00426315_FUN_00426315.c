// FUN_00426315 at 00426315

undefined4 FUN_00426315(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_EAX;
  int iVar4;
  
  iVar3 = DAT_007a08e8;
  iVar4 = FUN_00415416();
  if (((iVar4 != 0) || (*(int *)(in_EAX + 0xb4) == 0)) &&
     (piVar1 = *(int **)(iVar3 + 0x364), piVar1 != (int *)0x0)) {
    if (*(int *)(in_EAX + 0xb4) == piVar1[1] - *piVar1 >> 2) {
      *(undefined4 *)(in_EAX + 0xb4) = 0;
      *(undefined4 *)(in_EAX + 0xd8) = 0;
      return 1;
    }
    puVar2 = *(undefined4 **)(*piVar1 + *(int *)(in_EAX + 0xb4) * 4);
    FUN_00429900((int)piVar1,puVar2);
    FUN_004269a0((char *)puVar2[0x1b]);
    *(int *)(in_EAX + 0xb4) = *(int *)(in_EAX + 0xb4) + 1;
  }
  return 0;
}

