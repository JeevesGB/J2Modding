// FUN_0045cea1 at 0045cea1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045cea1(void)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int unaff_ESI;
  undefined4 uVar4;
  
  if (*(int *)(unaff_ESI + 0x1dc) != 0) {
    return;
  }
  if (*(uint *)(unaff_ESI + 0x254) < 2) {
    iVar2 = *(int *)(unaff_ESI + 0x214);
    if (*(uint *)(unaff_ESI + 0x254) == 0) {
      if (((*(float *)(*(int *)(iVar2 + 0x1b0) + 0x138) <= 0.7) &&
          (*(float *)(*(int *)(iVar2 + 0x1b4) + 0x138) <= 0.7)) ||
         (*(undefined4 *)(unaff_ESI + 0x254) = 1, *(int *)(iVar2 + 0x860) == 0)) goto LAB_0045cfca;
      uVar4 = 0x43480000;
    }
    else if (((*(float *)(*(int *)(iVar2 + 0x1b0) + 0x138) < 1.5) &&
             (*(float *)(*(int *)(iVar2 + 0x1b4) + 0x138) < 1.5)) ||
            (*(undefined4 *)(unaff_ESI + 0x254) = 2, uVar4 = DAT_00768d24,
            *(int *)(iVar2 + 0x860) == 0)) goto LAB_0045cfca;
    *(undefined4 *)(*(int *)(iVar2 + 0x860) + 0x10) = uVar4;
    piVar3 = (int *)(*(int *)(unaff_ESI + 0x214) + 0x868);
    if (*piVar3 != 0) {
      *(undefined4 *)(*piVar3 + 0x10) = uVar4;
    }
    FUN_0042cb88(*(int *)(*(int *)(unaff_ESI + 0x214) + 0x7a4));
    FUN_00476240(*(int *)(unaff_ESI + 0x214));
    FUN_004f9ff8((int *)*DAT_007992b0,0x1c,(int)(float)**(int **)(unaff_ESI + 0x274),0,0);
  }
LAB_0045cfca:
  if (*(int *)(unaff_ESI + 0x240) == 0) {
    iVar2 = *(int *)(unaff_ESI + 0x214);
    if (((*(int *)(iVar2 + 0x7c4) != 0) && (*(int *)(iVar2 + 0x880) != 0)) &&
       ((*(int *)(*(int *)(iVar2 + 0x7c4) + 0xec) == 3 ||
        (0.8 < *(float *)(*(int *)(iVar2 + 0x880) + 0x10) * _DAT_0077911c)))) {
      *(undefined4 *)(unaff_ESI + 0x240) = 1;
      if (*(int *)(iVar2 + 0x9c) != 0) {
        puVar1 = (uint *)(*(int *)(iVar2 + 0x9c) + 0x148);
        *puVar1 = *puVar1 | 0x40;
      }
      FUN_00458863(*(undefined4 *)(unaff_ESI + 0x94),*(int *)(unaff_ESI + 0x214) + 0x98);
      FUN_00458863(*(undefined4 *)(unaff_ESI + 0x94),*(int *)(unaff_ESI + 0x214) + 0x98);
    }
  }
  if (*(int *)(unaff_ESI + 0x24c) == 0) {
    iVar2 = *(int *)(unaff_ESI + 0x214);
    if (((*(int *)(iVar2 + 0x7c8) != 0) && (*(int *)(iVar2 + 0x884) != 0)) &&
       ((*(int *)(*(int *)(iVar2 + 0x7c8) + 0xec) == 3 ||
        (0.8 < *(float *)(*(int *)(iVar2 + 0x884) + 0x10) * _DAT_0077911c)))) {
      *(undefined4 *)(unaff_ESI + 0x24c) = 1;
      if (*(int *)(iVar2 + 0xa4) != 0) {
        puVar1 = (uint *)(*(int *)(iVar2 + 0xa4) + 0x148);
        *puVar1 = *puVar1 | 0x40;
      }
      FUN_00458863(*(undefined4 *)(unaff_ESI + 0x94),*(int *)(unaff_ESI + 0x214) + 0xa0);
      FUN_00458863(*(undefined4 *)(unaff_ESI + 0x94),*(int *)(unaff_ESI + 0x214) + 0x98);
    }
  }
  if (*(int *)(unaff_ESI + 0x23c) == 0) {
    iVar2 = *(int *)(unaff_ESI + 0x214);
    if (((*(int *)(iVar2 + 0x7cc) != 0) && (*(int *)(iVar2 + 0x888) != 0)) &&
       ((*(int *)(*(int *)(iVar2 + 0x7cc) + 0xec) == 3 ||
        (0.5 < *(float *)(*(int *)(iVar2 + 0x888) + 0x10) * _DAT_0077911c)))) {
      *(undefined4 *)(unaff_ESI + 0x23c) = 1;
      *(undefined4 *)(unaff_ESI + 0x244) = 1;
      if (*(int *)(iVar2 + 0xac) != 0) {
        puVar1 = (uint *)(*(int *)(iVar2 + 0xac) + 0x148);
        *puVar1 = *puVar1 | 0x40;
      }
      piVar3 = (int *)(*(int *)(unaff_ESI + 0x214) + 0xcc);
      if (*piVar3 != 0) {
        puVar1 = (uint *)(*piVar3 + 0x148);
        *puVar1 = *puVar1 | 0x40;
      }
      piVar3 = (int *)(*(int *)(unaff_ESI + 0x214) + 0xbc);
      if (*piVar3 != 0) {
        puVar1 = (uint *)(*piVar3 + 0x148);
        *puVar1 = *puVar1 | 0x40;
      }
      FUN_00458863(*(undefined4 *)(unaff_ESI + 0x94),*(int *)(unaff_ESI + 0x214) + 0xb8);
      FUN_00458863(*(undefined4 *)(unaff_ESI + 0x94),*(int *)(unaff_ESI + 0x214) + 0xa8);
      FUN_00458863(*(undefined4 *)(unaff_ESI + 0x94),*(int *)(unaff_ESI + 0x214) + 200);
    }
  }
  if (*(int *)(unaff_ESI + 0x248) == 0) {
    iVar2 = *(int *)(unaff_ESI + 0x214);
    if (((*(int *)(iVar2 + 2000) != 0) && (*(int *)(iVar2 + 0x88c) != 0)) &&
       ((*(int *)(*(int *)(iVar2 + 2000) + 0xec) == 3 ||
        (0.5 < *(float *)(*(int *)(iVar2 + 0x88c) + 0x10) * _DAT_0077911c)))) {
      *(undefined4 *)(unaff_ESI + 0x248) = 1;
      *(undefined4 *)(unaff_ESI + 0x250) = 1;
      if (*(int *)(iVar2 + 0xb4) != 0) {
        puVar1 = (uint *)(*(int *)(iVar2 + 0xb4) + 0x148);
        *puVar1 = *puVar1 | 0x40;
      }
      piVar3 = (int *)(*(int *)(unaff_ESI + 0x214) + 0xd4);
      if (*piVar3 != 0) {
        puVar1 = (uint *)(*piVar3 + 0x148);
        *puVar1 = *puVar1 | 0x40;
      }
      piVar3 = (int *)(*(int *)(unaff_ESI + 0x214) + 0xc4);
      if (*piVar3 != 0) {
        puVar1 = (uint *)(*piVar3 + 0x148);
        *puVar1 = *puVar1 | 0x40;
      }
      FUN_00458863(*(undefined4 *)(unaff_ESI + 0x94),*(int *)(unaff_ESI + 0x214) + 0xc0);
      FUN_00458863(*(undefined4 *)(unaff_ESI + 0x94),*(int *)(unaff_ESI + 0x214) + 0xb0);
      FUN_00458863(*(undefined4 *)(unaff_ESI + 0x94),*(int *)(unaff_ESI + 0x214) + 0xd0);
    }
  }
  return;
}

