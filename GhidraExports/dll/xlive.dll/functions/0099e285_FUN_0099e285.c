// FUN_0099e285 at 0099e285

int __thiscall FUN_0099e285(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined1 uVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int local_c;
  char local_5;
  
  piVar3 = (int *)*param_1;
  iVar5 = piVar3[1];
  local_5 = '\0';
  cVar4 = FUN_0099d930(param_2,&local_c);
  if (cVar4 == '\0') {
    iVar5 = FUN_0099e19e(param_2,param_3,param_4);
    if (iVar5 < 0) {
      return iVar5;
    }
    local_5 = '\x01';
  }
  else {
    piVar1 = (int *)(local_c * 0x12 + iVar5 + 0x22);
    if (piVar1[1] == param_4) {
      iVar5 = (**(code **)(*piVar3 + 0xc))(*piVar1 + piVar3[2],param_3,param_4,&param_4);
      if (iVar5 < 0) {
        return iVar5;
      }
    }
    else {
      uVar2 = *(undefined1 *)((int)param_1 + 6);
      *(undefined1 *)((int)param_1 + 6) = 0;
      local_5 = '\x01';
      iVar5 = FUN_0099e106(param_2);
      if (-1 < iVar5) {
        iVar5 = FUN_0099e19e(param_2,param_3,param_4);
      }
      *(undefined1 *)((int)param_1 + 6) = uVar2;
    }
    if ((*(char *)((int)param_1 + 6) != '\0') && (local_5 != '\0')) {
      iVar5 = FUN_0099d5b3();
    }
  }
  if ((iVar5 < 0) && (local_5 != '\0')) {
    FUN_0099d745();
  }
  return iVar5;
}

