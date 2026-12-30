// FUN_0099ff91 at 0099ff91

void __thiscall FUN_0099ff91(int *param_1,undefined4 *param_2)

{
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_8;
  
  puVar3 = param_2;
  uVar4 = FUN_00973cfe(7);
  param_2 = (undefined4 *)0x0;
  *puVar3 = uVar4;
  *(short *)(puVar3 + 1) = (short)param_1[2];
  pcVar5 = (char *)((int)puVar3 + 6);
  if (0 < param_1[2]) {
    do {
      iVar7 = (int)param_2 * 8;
      *(undefined2 *)pcVar5 = *(undefined2 *)(iVar7 + *param_1);
      *(undefined2 *)(pcVar5 + 2) = *(undefined2 *)(iVar7 + 2 + *param_1);
      iVar9 = 0;
      iVar8 = *param_1 + iVar7;
      pcVar5 = pcVar5 + 4;
      local_8 = 0;
      pcVar6 = pcVar5;
      if (*(short *)(iVar8 + 2) != 0) {
        do {
          *pcVar6 = *(char *)(*(int *)(iVar8 + 4) + iVar9);
          pcVar1 = (char *)(*(int *)(iVar7 + 4 + *param_1) + iVar9);
          cVar2 = *pcVar1;
          pcVar5 = pcVar6 + 1;
          if (cVar2 == '\0') {
            *pcVar5 = '\0';
LAB_009a004c:
            pcVar5 = pcVar6 + 2;
          }
          else {
            if (cVar2 == '\x01') {
              *pcVar5 = pcVar1[1];
              goto LAB_009a004c;
            }
            if (cVar2 == '\x02') {
              *(undefined2 *)pcVar5 = *(undefined2 *)(pcVar1 + 1);
              pcVar5 = pcVar6 + 3;
            }
            else if (cVar2 == '\x03') {
              *(undefined4 *)pcVar5 = *(undefined4 *)(pcVar1 + 1);
              pcVar5 = pcVar6 + 5;
            }
            else if (((cVar2 == '\x04') || (cVar2 == '\x05')) || (cVar2 == '\a')) {
              *(undefined4 *)pcVar5 = *(undefined4 *)(pcVar1 + 1);
              *(undefined4 *)(pcVar6 + 5) = *(undefined4 *)(pcVar1 + 5);
              pcVar5 = pcVar6 + 9;
            }
          }
          local_8 = local_8 + 1;
          iVar8 = *param_1 + iVar7;
          iVar9 = iVar9 + 9;
          pcVar6 = pcVar5;
        } while (local_8 < (int)(uint)*(ushort *)(iVar8 + 2));
      }
      param_2 = (undefined4 *)((int)param_2 + 1);
    } while ((int)param_2 < param_1[2]);
  }
  return;
}

