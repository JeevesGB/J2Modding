// FUN_0046a299 at 0046a299

void FUN_0046a299(int *param_1)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  char local_88 [128];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  piVar1 = (int *)(*(int *)(DAT_007a08e8 + 0x84) + 0x4264);
  iVar5 = *piVar1;
  iVar7 = (iVar5 + 0x134) * 0x18 + *(int *)(DAT_007a08e8 + 0x84);
  *piVar1 = iVar5 + 1;
  pcVar3 = (char *)(**(code **)(*param_1 + 4))();
  FUN_0040cb25(pcVar3);
  pcVar4 = (char *)(**(code **)(*param_1 + 4))();
  pcVar3 = local_88;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    *pcVar3 = cVar2;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  FUN_0046835d(local_88);
  iVar5 = FUN_00468393(local_88);
  *(int *)(iVar7 + 8) = iVar5;
  pcVar3 = (char *)(**(code **)(*param_1 + 4))();
  FUN_0040cb25(pcVar3);
  uVar6 = (**(code **)(*param_1 + 8))();
  *(undefined4 *)(iVar7 + 0xc) = uVar6;
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

