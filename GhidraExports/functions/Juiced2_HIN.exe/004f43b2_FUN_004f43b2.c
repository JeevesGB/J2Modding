// FUN_004f43b2 at 004f43b2

uint * FUN_004f43b2(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  char *pcVar6;
  
  puVar1 = DAT_007992b8;
  iVar4 = 0;
  do {
    uVar2 = FUN_004010f2();
    uVar2 = uVar2 % *puVar1;
    if ((puVar1[uVar2 * 0x1e + 6] == 0) &&
       (((byte)*(undefined4 *)(puVar1[uVar2 * 0x1e + 3] + 0x24) & 0x78) == 0x10)) {
      if (param_1 == 0) {
        iVar3 = __stricmp((char *)puVar1[uVar2 * 0x1e + 2],"PodiumGirl1");
        if (((iVar3 == 0) ||
            (iVar3 = __stricmp((char *)puVar1[uVar2 * 0x1e + 2],"PodiumGirl2"), iVar3 == 0)) ||
           (iVar3 = __stricmp((char *)puVar1[uVar2 * 0x1e + 2],"PodiumGirl3"), iVar3 == 0))
        goto LAB_004f4515;
        pcVar6 = "PodiumGirl4";
      }
      else {
        iVar3 = __stricmp((char *)puVar1[uVar2 * 0x1e + 2],"PodiumGirl5");
        if (((iVar3 == 0) ||
            (iVar3 = __stricmp((char *)puVar1[uVar2 * 0x1e + 2],"PodiumGirl6"), iVar3 == 0)) ||
           (iVar3 = __stricmp((char *)puVar1[uVar2 * 0x1e + 2],"PodiumGirl7"), iVar3 == 0))
        goto LAB_004f4515;
        pcVar6 = "PodiumGirl8";
      }
      iVar3 = __stricmp((char *)puVar1[uVar2 * 0x1e + 2],pcVar6);
      if (iVar3 == 0) goto LAB_004f4515;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 500);
  uVar2 = 0;
  if (0 < (int)*puVar1) {
    puVar5 = puVar1 + 2;
    do {
      if ((puVar5[4] == 0) && (((byte)*(undefined4 *)(puVar5[1] + 0x24) & 0x78) == 0x10)) {
        if (param_1 == 0) {
          iVar4 = __stricmp((char *)*puVar5,"PodiumGirl1");
          if (((iVar4 == 0) || (iVar4 = __stricmp((char *)*puVar5,"PodiumGirl2"), iVar4 == 0)) ||
             (iVar4 = __stricmp((char *)*puVar5,"PodiumGirl3"), iVar4 == 0)) {
LAB_004f4515:
            return puVar1 + uVar2 * 0x1e + 1;
          }
          pcVar6 = "PodiumGirl4";
        }
        else {
          iVar4 = __stricmp((char *)*puVar5,"PodiumGirl5");
          if (((iVar4 == 0) || (iVar4 = __stricmp((char *)*puVar5,"PodiumGirl6"), iVar4 == 0)) ||
             (iVar4 = __stricmp((char *)*puVar5,"PodiumGirl7"), iVar4 == 0)) goto LAB_004f4515;
          pcVar6 = "PodiumGirl8";
        }
        iVar4 = __stricmp((char *)*puVar5,pcVar6);
        if (iVar4 == 0) goto LAB_004f4515;
      }
      uVar2 = uVar2 + 1;
      puVar5 = puVar5 + 0x1e;
    } while ((int)uVar2 < (int)*puVar1);
  }
  return (uint *)0x0;
}

