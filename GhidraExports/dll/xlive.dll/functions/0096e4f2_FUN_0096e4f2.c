// FUN_0096e4f2 at 0096e4f2

bool FUN_0096e4f2(char *param_1,int param_2,undefined1 *param_3,int *param_4)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  bool bVar7;
  
  if ((param_1 == (char *)0x0) || (param_4 == (int *)0x0)) {
    bVar7 = false;
  }
  else {
    pcVar1 = param_1 + param_2;
    bVar7 = param_3 == (undefined1 *)0x0;
    param_2 = 0;
    pcVar5 = param_1;
    while ((pcVar5 < pcVar1 && (*pcVar5 != '\0'))) {
      iVar6 = 0;
      uVar4 = 0;
      param_1 = (char *)0x0;
      do {
        if (pcVar1 <= pcVar5) break;
        uVar2 = FUN_0096e4a6((int)*pcVar5);
        pcVar5 = pcVar5 + 1;
        if (uVar2 == 0xffffffff) {
          param_1 = (char *)((int)param_1 + -1);
        }
        else {
          uVar4 = uVar4 << 6 | uVar2;
          iVar6 = iVar6 + 6;
        }
        param_1 = (char *)((int)param_1 + 1);
      } while ((int)param_1 < 4);
      if ((!bVar7) && (*param_4 < ((int)(iVar6 + (iVar6 >> 0x1f & 7U)) >> 3) + param_2)) {
        bVar7 = true;
      }
      iVar3 = (int)(iVar6 + (iVar6 >> 0x1f & 7U)) >> 3;
      iVar6 = uVar4 << (0x18U - (char)iVar6 & 0x1f);
      if (0 < iVar3) {
        param_2 = param_2 + iVar3;
        do {
          if (!bVar7) {
            *param_3 = (char)((uint)iVar6 >> 0x10);
            param_3 = param_3 + 1;
          }
          iVar6 = iVar6 << 8;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    *param_4 = param_2;
    bVar7 = !bVar7;
  }
  return bVar7;
}

