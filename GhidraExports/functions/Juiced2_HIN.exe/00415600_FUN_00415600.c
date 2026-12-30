// FUN_00415600 at 00415600

void FUN_00415600(void)

{
  int iVar1;
  int *piVar2;
  int in_EAX;
  int *piVar3;
  int iVar4;
  int iVar5;
  int unaff_ESI;
  uint uVar6;
  int local_10 [3];
  
  if (*(int *)(unaff_ESI + 0x658) != 0) {
    iVar1 = *(int *)(*(int *)(in_EAX + 0x10) + 8) * 0x78 + 4 + DAT_007992b8;
    piVar3 = (int *)(unaff_ESI + 0x66c);
    local_10[2] = 5;
    do {
      iVar5 = *piVar3;
      local_10[0] = iVar5 + 0x30c;
      local_10[1] = iVar5 + 0x328;
      uVar6 = 0;
      do {
        piVar2 = (int *)local_10[uVar6];
        if ((*piVar2 == 1) && (piVar2[5] == iVar1)) {
          *(undefined4 *)(iVar5 + 4) = 0;
          piVar2[5] = 0;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 2);
      piVar3 = piVar3 + 1;
      local_10[2] = local_10[2] + -1;
    } while (local_10[2] != 0);
    iVar5 = 5;
    piVar3 = (int *)(unaff_ESI + 0x680);
    do {
      iVar4 = 10;
      do {
        if (*piVar3 == iVar1) {
          *piVar3 = 0;
        }
        piVar3 = piVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}

