// FUN_004c59fd at 004c59fd

int FUN_004c59fd(size_t param_1,int *param_2,int param_3)

{
  ushort uVar1;
  int in_EAX;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  void *this;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *local_18;
  int local_14;
  int *local_10;
  int local_c [2];
  
  FUN_004010a1();
  piVar2 = FUN_004c3aef((int)param_2);
  piVar2[2] = in_EAX;
  piVar2[0x9de] = param_1;
  if (in_EAX == 2) {
    piVar2[0x1c] = 1;
  }
  else {
    if (DAT_007a954c == 0) {
      uVar1 = 0xffff;
    }
    else {
      uVar1 = *(ushort *)(DAT_007a954c + 0x38);
    }
    piVar2[0x15] = (uint)uVar1;
  }
  FUN_004c381a();
  if (param_3 == -1) {
    piVar2[0x16] = DAT_00772fe0;
    FUN_005170f9();
  }
  else {
    piVar2[0x16] = param_3;
  }
  local_c[0] = piVar2[0x16] * 0x78 + 4 + DAT_007992b8;
  iVar8 = 0x40;
  pcVar3 = (char *)FUN_004f1f5a();
  FUN_005701c0((char *)(piVar2 + 5),pcVar3,iVar8);
  *(undefined1 *)((int)piVar2 + 0x53) = 0;
  piVar5 = piVar2 + 5;
  piVar6 = (int *)piVar2[4];
  for (iVar8 = 0x12; iVar8 != 0; iVar8 = iVar8 + -1) {
    *piVar6 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 1;
  }
  FUN_004c2682(2,*piVar2,0x48,1);
  FUN_0063f410(&local_10,0x5000,0);
  if (local_10 != (int *)0x0) {
    FUN_0056f0c0();
  }
  param_2 = local_10;
  FUN_004f38e5(&param_2,*(int **)(local_c[0] + 8),1);
  if (param_2 != (int *)0x0) {
    FUN_0056f0d0();
  }
  (**(code **)(*local_10 + 0x28))(0);
  iVar8 = 0;
  uVar7 = 0;
  uVar4 = (**(code **)(*local_10 + 0x3c))();
  FUN_0056f300(uVar4,uVar7,iVar8);
  param_2 = *(int **)(param_1 + 4);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  param_3 = *local_10;
  uVar7 = (**(code **)(param_3 + 0x3c))();
  (**(code **)(param_3 + 0x14))(param_2,uVar7);
  FUN_0056f480(param_1,&param_3,1);
  iVar8 = param_3;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  if (*(uint *)(param_3 + 8) < 0x5001) {
    piVar2[0x18] = *(uint *)(param_3 + 8);
    *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
    _memcpy((void *)(piVar2[0x17] + 8),*(void **)(param_3 + 4),*(size_t *)(param_3 + 8));
    *(int *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + -1;
  }
  else {
    piVar2[0x18] = 0;
  }
  FUN_004c37c8();
  if (piVar2[0x19] == 0) goto LAB_004c5c75;
  piVar5 = (int *)**(int **)(local_c[0] + 8);
  param_2 = piVar5;
  if (piVar5 == (int *)0x0) {
    *(undefined4 *)(piVar2[0x19] + 4) = 0;
  }
  else {
    FUN_0056f0c0();
    uVar7 = (**(code **)(*piVar5 + 0x3c))();
    *(undefined4 *)(piVar2[0x19] + 4) = uVar7;
    iVar8 = 0;
    (**(code **)(*piVar5 + 0x28))();
    uVar7 = 0;
    uVar4 = (**(code **)(*piVar5 + 0x3c))(0);
    FUN_0056f300(uVar4,uVar7,iVar8);
    FUN_0040c733();
    FUN_0040c392();
    local_c[0] = *(int *)(param_1 + 4);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    if (local_c[0] != 0) {
      iVar8 = *param_2;
      uVar7 = (**(code **)(iVar8 + 0x3c))();
      (**(code **)(iVar8 + 0x14))(local_c[0],uVar7);
      *(undefined4 *)(local_c[0] + 4) = 0x18280186;
      FUN_0056f480(param_1,local_c,1);
      FUN_0040c733();
      FUN_0040c392();
      iVar8 = param_3;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
      if (*(uint *)(param_3 + 8) < 0x10401) {
        piVar2[0x1a] = *(uint *)(param_3 + 8);
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
        _memcpy((void *)(piVar2[0x19] + 8),*(void **)(param_3 + 4),*(size_t *)(param_3 + 8));
        *(int *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + -1;
        goto LAB_004c5c63;
      }
    }
    *(undefined4 *)(piVar2[0x19] + 4) = 0;
  }
LAB_004c5c63:
  piVar5 = param_2;
  FUN_004c37ee();
  if (piVar5 != (int *)0x0) {
    FUN_0056f0d0();
  }
LAB_004c5c75:
  iVar8 = FUN_004c8978((uint *)(piVar2 + 100),(undefined4 *)piVar2[0x9de]);
  if (iVar8 != 0) {
    FUN_004c383c(this,piVar2);
  }
  iVar8 = *piVar2;
  FUN_0040c392();
  FUN_0040c392();
  FUN_0056f0d0();
  if (local_14 != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_18);
  }
  return iVar8;
}

