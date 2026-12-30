// FUN_00608cf0 at 00608cf0

int __fastcall FUN_00608cf0(undefined4 param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  bool bVar2;
  int in_EAX;
  int iVar3;
  char *pcVar4;
  void *this;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  int unaff_EDI;
  int iStack_90;
  char *local_8c;
  undefined **local_88;
  char *local_84;
  char *local_80;
  char *local_7c;
  int local_78;
  undefined4 local_74;
  int local_70;
  char *pcStack_6c;
  char acStack_68 [104];
  
  if (((*(int *)(in_EAX + 0xc) != 4) || ((*(byte *)(in_EAX + 0x24) & 4) == 0)) ||
     (iVar3 = (**(code **)(*param_2 + 0xcc))(param_2,param_3,&local_8c), local_84 = local_8c,
     iVar3 != 0)) {
    local_84 = (char *)0x0;
  }
  local_88 = ASCIIBUFFER::vftable;
  local_70 = 1;
  local_74 = 1;
  pcVar4 = local_84;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  local_78 = (int)pcVar4 - (int)(local_84 + 1);
  pcStack_6c = "frommem";
  iStack_90 = 1;
  local_8c = (char *)0x0;
  local_80 = local_84;
  local_7c = local_84;
LAB_00608d85:
  if ((local_80 == (char *)0x0) || (local_80 + local_78 <= local_84)) {
    local_88 = ASCIIBUFFER::vftable;
    if ((local_80 != (char *)0x0) && (local_70 == 0)) {
      _free(local_80);
    }
    return iStack_90;
  }
  FUN_0061a490(acStack_68,100,unaff_EDI);
  this = (void *)FUN_0060b250();
  cVar1 = FUN_00619690();
  FUN_0061a490(acStack_68,100,unaff_EDI);
  FUN_0060b250();
  if (local_8c == (char *)0x0) {
    if ((iStack_90 != 0) &&
       (bVar2 = FUN_00608c70(this,CONCAT31(extraout_var,cVar1)),
       CONCAT31(extraout_var_00,bVar2) != 0)) goto LAB_00608e25;
    iStack_90 = 0;
  }
  else {
    if (iStack_90 == 0) {
      bVar2 = FUN_00608c70(this,CONCAT31(extraout_var,cVar1));
      iStack_90 = 0;
      if (CONCAT31(extraout_var_01,bVar2) == 0) goto LAB_00608e2d;
    }
LAB_00608e25:
    iStack_90 = 1;
  }
LAB_00608e2d:
  FUN_00619910();
  iVar3 = _strncmp(local_84,"&&",2);
  if (iVar3 == 0) {
LAB_00608e7b:
    FUN_00619820();
    local_8c = (char *)0x0;
  }
  else {
    FUN_00619910();
    iVar3 = _strncmp(local_84,"and",3);
    if (iVar3 == 0) goto LAB_00608e7b;
  }
  FUN_00619910();
  iVar3 = _strncmp(local_84,"||",2);
  if (iVar3 != 0) goto code_r0x00608ea9;
  goto LAB_00608ece;
code_r0x00608ea9:
  FUN_00619910();
  iVar3 = _strncmp(local_84,"or",2);
  if (iVar3 == 0) {
LAB_00608ece:
    FUN_00619820();
    local_8c = (char *)0x1;
  }
  goto LAB_00608d85;
}

