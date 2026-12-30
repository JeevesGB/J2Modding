// FUN_009c9a0e at 009c9a0e

uint FUN_009c9a0e(char *param_1,int param_2,undefined1 *param_3,int *param_4)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined8 uVar7;
  
  pcVar6 = param_1;
  if ((((param_1 == (char *)0x0) || (param_2 < 1)) || (param_3 == (undefined1 *)0x0)) ||
     (param_4 == (int *)0x0)) {
    uVar4 = 0x80004003;
  }
  else {
    pcVar2 = param_1 + param_2;
    param_1 = (char *)0x0;
    bVar1 = false;
    while ((pcVar6 < pcVar2 && (*pcVar6 != '\0'))) {
      uVar4 = 0;
      iVar5 = 0;
      do {
        if (pcVar2 <= pcVar6) break;
        uVar7 = FUN_009c99b5(*pcVar6);
        iVar3 = (int)((ulonglong)uVar7 >> 0x20);
        pcVar6 = pcVar6 + 1;
        if ((uint)uVar7 == 0xffffffff) {
          iVar3 = iVar3 + -1;
        }
        else {
          uVar4 = uVar4 << 6 | (uint)uVar7;
          iVar5 = iVar5 + 6;
        }
      } while (iVar3 + 1 < 4);
      if ((!bVar1) && (*param_4 < ((int)(iVar5 + (iVar5 >> 0x1f & 7U)) >> 3) + (int)param_1)) {
        bVar1 = true;
      }
      iVar3 = (int)(iVar5 + (iVar5 >> 0x1f & 7U)) >> 3;
      iVar5 = uVar4 << (0x18U - (char)iVar5 & 0x1f);
      if (0 < iVar3) {
        param_1 = (char *)((int)param_1 + iVar3);
        do {
          if (!bVar1) {
            *param_3 = (char)((uint)iVar5 >> 0x10);
            param_3 = param_3 + 1;
          }
          iVar5 = iVar5 << 8;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    *param_4 = (int)param_1;
    uVar4 = -(uint)bVar1 & 0x8000ffff;
  }
  return uVar4;
}

