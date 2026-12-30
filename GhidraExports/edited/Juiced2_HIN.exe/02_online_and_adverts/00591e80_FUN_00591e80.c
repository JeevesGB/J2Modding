// FUN_00591e80 at 00591e80

void FUN_00591e80(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined **local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_8;
  
  if (*(int *)(*param_1 + 0x34) == 0) {
    local_4c = jet::Network::User::vftable;
    local_8 = 0xffffffff;
    if ((undefined4 *)(param_2 + 0xe) == (undefined4 *)0x0) {
      local_48 = 0;
      local_44 = 0;
    }
    else {
      local_48 = *(undefined4 *)(param_2 + 0xe);
      local_44 = *(undefined4 *)(param_2 + 0x12);
    }
    iVar1 = FUN_00591ab0((int)&local_4c);
    local_4c = jet::Network::User::vftable;
    if (iVar1 != 0) {
      if (param_1[4] != 0) {
        if ((int *)(param_2 + 0x4e) == (int *)0x0) {
          iVar3 = 0;
          iVar2 = 0;
        }
        else {
          iVar3 = *(int *)(param_2 + 0x4e);
          iVar2 = *(int *)(param_2 + 0x52);
        }
        if ((param_1[6] == iVar3) && (param_1[7] == iVar2)) {
          *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(param_2 + 0x90);
          FUN_00591b00((void *)0x0,(int)param_1);
          return;
        }
      }
      return;
    }
  }
  return;
}

