// FUN_004f8010 at 004f8010

undefined4 __thiscall FUN_004f8010(void *this,int *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char *local_1c [6];
  
  uVar4 = 0;
  local_1c[0] = "RaceLab";
  local_1c[1] = (char *)0x0;
  local_1c[2] = "Career";
  local_1c[3] = (char *)0x1;
  local_1c[4] = "Attract";
  local_1c[5] = (char *)0x2;
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  do {
    iVar3 = __stricmp(pcVar2,local_1c[uVar4 * 2]);
    iVar1 = DAT_007a08e8;
    if (iVar3 == 0) {
      pcVar2 = local_1c[uVar4 * 2 + 1];
      *(char **)((int)this + 0x70) = pcVar2;
      *(char **)(iVar1 + 0x418) = pcVar2;
      return 1;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 3);
  return 1;
}

