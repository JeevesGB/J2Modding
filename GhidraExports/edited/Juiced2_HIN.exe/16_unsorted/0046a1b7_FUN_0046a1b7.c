// FUN_0046a1b7 at 0046a1b7

void FUN_0046a1b7(int *param_1)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  float10 fVar8;
  uint local_88 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  piVar1 = (int *)(*(int *)(DAT_007a08e8 + 0x84) + 0x4260);
  iVar4 = *piVar1;
  iVar7 = (iVar4 + 0x6c) * 0x18 + *(int *)(DAT_007a08e8 + 0x84);
  *piVar1 = iVar4 + 1;
  pcVar3 = (char *)(**(code **)(*param_1 + 4))();
  FUN_0040cb25(pcVar3);
  pcVar3 = (char *)(**(code **)(*param_1 + 4))();
  puVar6 = local_88;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    *(char *)puVar6 = cVar2;
    puVar6 = (uint *)((int)puVar6 + 1);
  } while (cVar2 != '\0');
  puVar6 = FUN_006b94b0(local_88,"CENTRELINE");
  *(uint *)(iVar7 + 0x14) = (uint)(puVar6 != (uint *)0x0);
  FUN_0046835d((char *)local_88);
  iVar4 = FUN_00468393((char *)local_88);
  *(int *)(iVar7 + 8) = iVar4;
  pcVar3 = (char *)(**(code **)(*param_1 + 4))();
  FUN_0040cb25(pcVar3);
  uVar5 = (**(code **)(*param_1 + 8))();
  *(undefined4 *)(iVar7 + 0xc) = uVar5;
  fVar8 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(iVar7 + 0x10) = (float)fVar8;
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

