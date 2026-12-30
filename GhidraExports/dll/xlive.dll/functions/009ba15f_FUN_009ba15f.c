// FUN_009ba15f at 009ba15f

void FUN_009ba15f(int param_1,ushort *param_2,int *param_3,int *param_4,int *param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort *local_10;
  ushort *local_c;
  ushort *local_8;
  
  *param_3 = 0;
  *param_4 = 0;
  local_c = (ushort *)0x0;
  local_10 = (ushort *)0x0;
  local_8 = (ushort *)0x0;
  *param_5 = 0;
  while( true ) {
    uVar1 = *param_2;
    iVar2 = *(int *)(param_2 + (0x22 - (uint)*(byte *)((int)param_2 + 3)) * 4);
    iVar3 = FUN_009ba554((byte *)((uint)uVar1 + iVar2));
    if (param_1 == iVar3) {
      if ((*(byte *)((uint)uVar1 + iVar2) & 0x20) == 0) {
        if (*param_4 == 0) {
          *param_4 = (int)param_2;
          local_10 = param_2;
        }
        else {
          *(char *)(local_10 + 1) = (char)((int)param_2 - (int)local_10 >> 3);
          local_10 = param_2;
        }
      }
      else if (*param_3 == 0) {
        *param_3 = (int)param_2;
        local_c = param_2;
      }
      else {
        *(char *)(local_c + 1) = (char)((int)param_2 - (int)local_c >> 3);
        local_c = param_2;
      }
    }
    else if (*param_5 == 0) {
      *param_5 = (int)param_2;
      local_8 = param_2;
    }
    else {
      *(char *)(local_8 + 1) = (char)((int)param_2 - (int)local_8 >> 3);
      local_8 = param_2;
    }
    uVar1 = param_2[1];
    if ((byte)uVar1 == 0) break;
    *(undefined1 *)(param_2 + 1) = 0;
    param_2 = param_2 + (uint)(byte)uVar1 * 4;
  }
  return;
}

