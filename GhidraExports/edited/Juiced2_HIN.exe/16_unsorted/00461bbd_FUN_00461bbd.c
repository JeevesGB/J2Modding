// FUN_00461bbd at 00461bbd

void __thiscall FUN_00461bbd(void *this,int *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  char *local_2c;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  pcVar3 = (char *)(**(code **)(*param_1 + 4))();
  pcVar5 = local_28;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    *pcVar5 = cVar2;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  iVar6 = 0;
  local_2c = s_ALOGO_007737c7 + 1;
  while (iVar4 = __stricmp(local_2c,local_28), iVar4 != 0) {
    local_2c = local_2c + 0x41;
    iVar6 = iVar6 + 1;
    if (0x774dde < (int)local_2c) goto LAB_00461c80;
  }
  piVar7 = (int *)(iVar6 * 0xc + **(int **)((int)this + 4));
  iVar6 = (**(code **)(*param_1 + 8))();
  uVar8 = 0;
  if (piVar7[1] != 0) {
    do {
      FUN_0040c61c((int *)(*piVar7 + 4 + uVar8 * 8));
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)piVar7[1]);
  }
  if (*piVar7 != 0) {
    FUN_0056e3b0(*piVar7);
  }
  piVar7[1] = iVar6;
  if (iVar6 == 0) {
    *piVar7 = 0;
  }
  else {
    iVar6 = FUN_00401086(iVar6 << 3);
    *piVar7 = iVar6;
  }
  uVar8 = 0;
  if (piVar7[1] != 0) {
    do {
      puVar1 = (undefined4 *)(*piVar7 + uVar8 * 8);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
        puVar1[1] = 0;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)piVar7[1]);
  }
LAB_00461c80:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

