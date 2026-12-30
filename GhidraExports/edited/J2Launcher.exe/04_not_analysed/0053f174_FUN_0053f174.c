// FUN_0053f174 at 0053f174

undefined4 FUN_0053f174(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  int in_EAX;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = (*DAT_00a0c270)(0,param_2,&local_c);
  if (iVar2 == 0) {
LAB_0053f1db:
    uVar3 = 0;
  }
  else {
    local_18 = local_c;
    local_14 = local_8;
    local_10 = -(uint)(in_EAX != 0) & 2;
    local_1c = 1;
    iVar2 = (*DAT_00a0c26c)(param_1,0,&local_1c,0x10,0,0);
    pcVar1 = DAT_00cc7492;
    if (iVar2 == 0) {
      iVar2 = (*DAT_00cc7492)();
      if (iVar2 != 0) {
        iVar2 = (*pcVar1)();
        if (iVar2 != 0x514) goto LAB_0053f1db;
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}

