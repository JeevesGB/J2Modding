// FUN_00476bac at 00476bac

void FUN_00476bac(int param_1)

{
  undefined4 in_EAX;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_ECX_05;
  int extraout_ECX_06;
  int extraout_ECX_07;
  int extraout_ECX_08;
  int extraout_ECX_09;
  int extraout_ECX_10;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint local_2c;
  undefined1 local_28 [4];
  int local_24;
  undefined1 local_20 [4];
  int local_1c;
  undefined1 local_18 [4];
  int local_14;
  undefined1 local_10 [4];
  int local_c;
  
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x968) = in_EAX;
  if (*(char *)(param_1 + 8) != '\0') {
    iVar2 = param_1 + 0x10;
    do {
      FUN_00476d41(iVar2);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x198;
    } while (iVar3 < (int)(uint)*(byte *)(param_1 + 8));
  }
  local_2c = 0;
  do {
    FUN_00431f9e();
    iVar3 = extraout_ECX;
    iVar2 = extraout_ECX;
    FUN_0042a234();
    FUN_00476b8e(iVar3,iVar2);
    FUN_0042a282((int)local_28);
    local_2c = local_2c + 4;
  } while (local_2c < 0x4c);
  iVar3 = extraout_ECX_00;
  iVar2 = extraout_ECX_00;
  FUN_0042a234();
  FUN_00476b8e(iVar3,iVar2);
  iVar3 = extraout_ECX_01;
  iVar2 = extraout_ECX_01;
  FUN_0042a234();
  FUN_00476b8e(iVar3,iVar2);
  piVar1 = (int *)(param_1 + 0x1a8);
  local_2c = 4;
  iVar3 = extraout_ECX_02;
  do {
    iVar2 = *piVar1;
    local_24 = *(int *)(iVar2 + 0x24);
    if (local_24 != 0) {
      FUN_0056f0c0();
      iVar3 = extraout_ECX_03;
    }
    iVar4 = iVar3;
    FUN_00431f9e();
    FUN_00476b8e(iVar3,iVar4);
    FUN_0042a282((int)local_28);
    local_1c = *(int *)(iVar2 + 0x14);
    iVar3 = extraout_ECX_04;
    if (local_1c != 0) {
      FUN_0056f0c0();
      iVar3 = extraout_ECX_05;
    }
    iVar4 = iVar3;
    FUN_00431f9e();
    FUN_00476b8e(iVar3,iVar4);
    FUN_0042a282((int)local_20);
    local_14 = *(int *)(iVar2 + 0x1c);
    iVar3 = extraout_ECX_06;
    if (local_14 != 0) {
      FUN_0056f0c0();
      iVar3 = extraout_ECX_07;
    }
    iVar4 = iVar3;
    FUN_00431f9e();
    FUN_00476b8e(iVar3,iVar4);
    FUN_0042a282((int)local_18);
    local_c = *(int *)(iVar2 + 0xc);
    iVar3 = extraout_ECX_08;
    if (local_c != 0) {
      FUN_0056f0c0();
      iVar3 = extraout_ECX_09;
    }
    iVar2 = iVar3;
    FUN_00431f9e();
    FUN_00476b8e(iVar3,iVar2);
    FUN_0042a282((int)local_10);
    piVar1 = piVar1 + 1;
    local_2c = local_2c + -1;
    iVar3 = extraout_ECX_10;
  } while (local_2c != 0);
  return;
}

