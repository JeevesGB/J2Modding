// FUN_008caa7e at 008caa7e

void FUN_008caa7e(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  uint local_a0;
  int local_9c;
  char *local_98;
  undefined4 *local_94;
  uint local_90;
  undefined1 local_89;
  char local_88 [128];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_9c = 0;
  local_98 = (char *)0x0;
  local_89 = 0;
  if ((((param_1 != 0) && (param_3 != 0)) && (uVar1 = *(uint *)(param_3 + 8), uVar1 != 0)) &&
     (uVar1 <= param_1)) {
    local_98 = local_88;
    local_90 = 0;
    if (uVar1 != 0) {
      local_94 = (undefined4 *)(param_3 + 0xc);
LAB_008caafb:
      local_89 = 0;
      local_9c = 0x7f;
      iVar2 = FUN_0055fbc8(*local_94,&local_9c);
      if ((-1 < iVar2) && (local_a0 = 0, param_1 != 0)) {
        do {
          if (*(int *)(local_a0 * 8 + param_2) == local_9c) {
            bVar5 = true;
            iVar2 = local_9c;
            pcVar3 = *(char **)(local_a0 * 8 + 4 + param_2);
            pcVar4 = local_98;
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              bVar5 = *pcVar3 == *pcVar4;
              pcVar3 = pcVar3 + 1;
              pcVar4 = pcVar4 + 1;
            } while (bVar5);
            if (bVar5) goto LAB_008cab6a;
          }
          local_a0 = local_a0 + 1;
          if (param_1 <= local_a0) break;
        } while( true );
      }
    }
  }
LAB_008cab97:
  FUN_0045228a();
  return;
LAB_008cab6a:
  local_90 = local_90 + 1;
  local_94 = local_94 + 1;
  local_89 = 1;
  if (*(uint *)(param_3 + 8) <= local_90) goto LAB_008cab97;
  goto LAB_008caafb;
}

