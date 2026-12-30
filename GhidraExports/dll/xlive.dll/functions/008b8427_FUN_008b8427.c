// FUN_008b8427 at 008b8427

undefined4 __thiscall FUN_008b8427(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_c;
  int local_8;
  
  if (param_2 != 0) {
    *(int *)(param_1 + 0xc) = param_2;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0x80004005;
  }
  local_c = param_1;
  local_8 = param_1;
  uVar2 = FUN_0093896f(*(undefined4 *)(param_1 + 0x108));
  uVar1 = FUN_009cdf97();
  iVar3 = FUN_008b71ee(uVar2,0,uVar1);
  if (iVar3 < 0) {
LAB_008b84c3:
    if (*(int *)(param_1 + 0x148) == 0) {
      (**(code **)(*(int *)(param_1 + 8) + 0x34))(*(int *)(param_1 + 0x128) + 0x328);
      iVar4 = *(int *)(param_1 + 0x128);
      iVar3 = iVar4 + 0x3e0;
      iVar4 = iVar4 + 0x3c8;
      goto LAB_008b8544;
    }
  }
  else if (*(int *)(param_1 + 0x148) == 0) {
    iVar3 = FUN_00938ce7(*(undefined4 *)(param_1 + 4),&param_2);
    if ((-1 < iVar3) && (iVar3 = FUN_00939082(param_2,L"btnContinue",&local_8), -1 < iVar3)) {
      *(int *)(param_1 + 0x100) = local_8;
      iVar3 = FUN_00939082(param_2,L"cntLoadingAnimation",&local_c);
      if (-1 < iVar3) {
        *(int *)(param_1 + 0xe4) = local_c;
      }
    }
    goto LAB_008b84c3;
  }
  FUN_009cc705(*(undefined4 *)(param_1 + 0x150));
  FUN_009cc705(*(int *)(param_1 + 0x150) + 0x80);
  (**(code **)(*(int *)(param_1 + 8) + 0x34))(*(int *)(param_1 + 0x150) + 0x502);
  iVar3 = *(int *)(param_1 + 0x150) + 0x5ba;
  iVar4 = *(int *)(param_1 + 0x150) + 0x5a2;
LAB_008b8544:
  (**(code **)(*(int *)(param_1 + 8) + 0x44))(iVar4,iVar3);
  uVar2 = FUN_009cc59e();
  return uVar2;
}

