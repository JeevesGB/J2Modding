// FUN_008ee10b at 008ee10b

undefined4 FUN_008ee10b(int *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char local_18 [16];
  size_t local_8;
  
  puVar1 = (undefined1 *)param_1;
  local_8 = _strlen(s__ABCDEFGHIJKLMNOPQRSTUVWXYZ_00ca91c7 + 1);
  (*DAT_00cc763e)(&DAT_00acee80);
  _memset(param_1,0,0x328);
  iVar3 = 0;
  if (0 < (int)local_8) {
    do {
      _memset(local_18,0,0x10);
      _sprintf(local_18,&DAT_00c66b64,(int)s__ABCDEFGHIJKLMNOPQRSTUVWXYZ_00ca91c7[iVar3 + 1]);
      iVar2 = (*DAT_00cc75ca)(local_18);
      if (iVar2 == 3) {
        *(char *)((int)param_1 + *(int *)((int)param_1 + 4) + 8) =
             s__ABCDEFGHIJKLMNOPQRSTUVWXYZ_00ca91c7[iVar3 + 1];
        *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)local_8);
  }
  iVar3 = 0;
  if (0 < *(int *)((int)param_1 + 4)) {
    param_1 = (int *)((int)param_1 + 0x28);
    do {
      _memset(local_18,0,0x10);
      _sprintf(local_18,s______c__00c66cd8,(int)(char)puVar1[iVar3 + 8]);
      iVar2 = (*DAT_00cc7596)(local_18,0,1,0,3,0,0);
      *param_1 = iVar2;
      if (iVar2 == -1) {
        *(undefined4 *)(puVar1 + iVar3 * 4 + 0x28) = 0;
        iVar3 = 0;
        if (0 < *(int *)(puVar1 + 4)) {
          param_1 = (int *)(puVar1 + 0x28);
          do {
            if (*param_1 != 0) {
              (*DAT_00cc74aa)(*param_1);
            }
            param_1 = param_1 + 1;
            iVar3 = iVar3 + 1;
          } while (iVar3 < *(int *)(puVar1 + 4));
        }
        return 2;
      }
      param_1 = param_1 + 1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(puVar1 + 4));
  }
  param_1 = (int *)0x0;
  if (0 < *(int *)(puVar1 + 4)) {
    piVar4 = (int *)(puVar1 + 0xa8);
    do {
      iVar3 = (*DAT_00cc7486)(0,0,0,0);
      *piVar4 = iVar3;
      iVar3 = (*DAT_00cc7486)(0,0,0,0);
      piVar4[0x20] = iVar3;
      iVar3 = (*DAT_00cc7486)(0,0,0,0);
      piVar4[0x40] = iVar3;
      if (((*piVar4 == 0) || (piVar4[0x20] == 0)) || (iVar3 == 0)) {
        param_1 = (int *)0x0;
        if (0 < *(int *)(puVar1 + 4)) {
          piVar4 = (int *)(puVar1 + 0x128);
          do {
            if (piVar4[-0x20] != 0) {
              (*DAT_00cc74aa)(piVar4[-0x20]);
            }
            if (*piVar4 != 0) {
              (*DAT_00cc74aa)(*piVar4);
            }
            if (piVar4[0x20] != 0) {
              (*DAT_00cc74aa)(piVar4[0x20]);
            }
            param_1 = (int *)((int)param_1 + 1);
            piVar4 = piVar4 + 1;
          } while ((int)param_1 < *(int *)(puVar1 + 4));
        }
        return 3;
      }
      param_1 = (int *)((int)param_1 + 1);
      piVar4 = piVar4 + 1;
    } while ((int)param_1 < *(int *)(puVar1 + 4));
  }
  *puVar1 = 1;
  return 1;
}

