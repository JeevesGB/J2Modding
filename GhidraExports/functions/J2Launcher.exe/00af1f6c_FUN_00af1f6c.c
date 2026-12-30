// FUN_00af1f6c at 00af1f6c

int __thiscall FUN_00af1f6c(int param_1,void *param_2,void *param_3,void *param_4)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  byte local_43c;
  char acStack_43b [7];
  int local_434;
  undefined1 auStack_430 [1012];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [16];
  undefined1 local_1c [4];
  undefined1 local_18 [8];
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  local_8 = 1;
  local_c = FUN_00af13aa(*(undefined4 *)(param_1 + 0x30));
  if (local_c == 0) {
    return 1;
  }
  _memset(local_18,0,8);
  cVar3 = FUN_00614438(local_c,0x41018,0,0,local_18,8,local_10,0);
  if (cVar3 != '\0') {
    _memset(&local_43c,0,0x400);
    cVar3 = FUN_00614438(local_c,0x4100c,0,0,&local_43c,0x400,local_10,0);
    if (cVar3 != '\0') {
      bVar2 = false;
      iVar6 = 0;
      if (local_43c == 0) {
        return local_8;
      }
      piVar5 = &local_434;
      do {
        if (bVar2) break;
        for (iVar1 = *piVar5; iVar1 != 0; iVar1 = *(int *)(auStack_430 + iVar1 + -4)) {
          if ((acStack_43b[iVar1] == (char)local_18._6_2_) &&
             (acStack_43b[iVar1 + 1] == SUB21(local_18._6_2_,1))) {
            local_8 = 0;
            FUN_00af6c64(local_3c,auStack_430 + iVar1,0x24);
            bVar2 = true;
            break;
          }
        }
        iVar6 = iVar6 + 1;
        piVar5 = piVar5 + 2;
      } while (iVar6 < (int)(uint)local_43c);
      goto LAB_00af208e;
    }
  }
  *(undefined4 *)(param_1 + 4) = 2;
  uVar4 = thunk_FUN_006d4cd5();
  *(undefined4 *)(param_1 + 8) = uVar4;
  _strncpy((char *)(param_1 + 0xc),(char *)&PTR_LAB_0041a880,0x20);
LAB_00af208e:
  if (local_8 == 0) {
    _memset(param_2,0,9);
    _memset(param_3,0,0x11);
    _memset(param_4,0,5);
    FUN_00af6c64(param_2,local_34,8);
    FUN_00af6c64(param_3,local_2c,0x10);
    FUN_00af6c64(param_4,local_1c,4);
  }
  return local_8;
}

