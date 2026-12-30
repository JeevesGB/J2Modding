// FUN_009a6940 at 009a6940

void FUN_009a6940(int *param_1,char *param_2,byte param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  
  iVar3 = 0x3020100;
  iVar4 = 0x10;
  iVar9 = 0x7060504;
  piVar2 = param_1;
  do {
    piVar6 = piVar2;
    *piVar6 = iVar3;
    piVar6[1] = iVar9;
    piVar6[2] = iVar3 + 0x8080808;
    iVar3 = iVar3 + 0x10101010;
    piVar6[3] = iVar9 + 0x8080808;
    iVar9 = iVar9 + 0x10101010;
    iVar4 = iVar4 + -1;
    piVar2 = piVar6 + 4;
  } while (iVar4 != 0);
  *(undefined1 *)(piVar6 + 4) = 0;
  *(undefined1 *)((int)piVar6 + 0x11) = 0;
  uVar8 = 0;
  uVar5 = 0;
  pcVar10 = param_2;
  if ((param_3 & 3) == 0) {
    do {
      cVar1 = *(char *)(uVar5 + (int)param_1);
      bVar7 = (char)uVar8 + *pcVar10 + cVar1;
      *(undefined1 *)((int)param_1 + uVar5) = *(undefined1 *)((int)param_1 + (uint)bVar7);
      *(char *)((uint)bVar7 + (int)param_1) = cVar1;
      cVar1 = *(char *)(uVar5 + 1 + (int)param_1);
      bVar7 = bVar7 + pcVar10[1] + cVar1;
      *(undefined1 *)(uVar5 + 1 + (int)param_1) = *(undefined1 *)((int)param_1 + (uint)bVar7);
      *(char *)((uint)bVar7 + (int)param_1) = cVar1;
      cVar1 = *(char *)(uVar5 + 2 + (int)param_1);
      bVar7 = bVar7 + pcVar10[2] + cVar1;
      *(undefined1 *)(uVar5 + 2 + (int)param_1) = *(undefined1 *)((int)param_1 + (uint)bVar7);
      *(char *)((uint)bVar7 + (int)param_1) = cVar1;
      cVar1 = *(char *)(uVar5 + 3 + (int)param_1);
      uVar8 = (uint)(byte)(bVar7 + pcVar10[3] + cVar1);
      *(undefined1 *)(uVar5 + 3 + (int)param_1) = *(undefined1 *)((int)param_1 + uVar8);
      pcVar10 = pcVar10 + 4;
      *(char *)(uVar8 + (int)param_1) = cVar1;
      if (pcVar10 == param_2 + param_3) {
        pcVar10 = param_2;
      }
      bVar7 = (char)uVar5 + 4;
      uVar5 = (uint)bVar7;
    } while (bVar7 != 0);
    return;
  }
  do {
    cVar1 = *(char *)(uVar5 + (int)param_1);
    pcVar11 = pcVar10 + 1;
    uVar8 = (uint)(byte)((char)uVar8 + *pcVar10 + cVar1);
    *(undefined1 *)((int)param_1 + uVar5) = *(undefined1 *)((int)param_1 + uVar8);
    *(char *)(uVar8 + (int)param_1) = cVar1;
    pcVar10 = pcVar11;
    if (pcVar11 == param_2 + param_3) {
      pcVar10 = param_2;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 != 0x100);
  return;
}

