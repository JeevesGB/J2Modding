// FUN_004ca921 at 004ca921

void FUN_004ca921(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_EAX;
  int *piVar5;
  undefined4 extraout_ECX;
  int iVar6;
  int iVar7;
  int local_8;
  
  if (*(int *)(DAT_007992a8 + 0x18) == 0xd) {
    iVar3 = *(int *)(in_EAX + 4);
    iVar6 = 0;
    local_8 = 0;
    piVar5 = DAT_007992a0;
    if (0 < *DAT_007992a0) {
      do {
        piVar1 = (int *)(iVar6 + 8 + DAT_007992a4);
        if ((*(int *)(piVar1[4] + 8) != *(int *)(*(int *)(in_EAX + 0x10) + 8)) &&
           (piVar1[1] == iVar3)) {
          uVar4 = *(undefined4 *)(*(int *)(*(int *)(in_EAX + 0x2c) + 0x270) + 0x174);
          iVar7 = *(int *)(piVar1[0xb] + 0x270);
          *(undefined4 *)(iVar7 + 0x174) = uVar4;
          *(undefined4 *)(iVar7 + 0x178) = uVar4;
          if (*(int *)(in_EAX + 0x30) != 0) {
            FUN_004f6fc5(DAT_007992b4,piVar1,0,0);
            piVar5 = DAT_007992a0;
          }
        }
        local_8 = local_8 + 1;
        iVar6 = iVar6 + 0x80;
      } while (local_8 < *piVar5);
    }
    iVar6 = 0;
    iVar7 = 0;
    if (0 < *piVar5) {
      do {
        iVar2 = iVar6 + 8 + DAT_007992a4;
        if (*(int *)(iVar2 + 4) == iVar3) {
          FUN_004f67df(iVar3,iVar2);
          piVar5 = DAT_007992a0;
        }
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + 0x80;
      } while (iVar7 < *piVar5);
    }
    FUN_004ca8f8();
    FUN_004ca8ae(0);
    FUN_004caa8f(extraout_ECX);
  }
  return;
}

