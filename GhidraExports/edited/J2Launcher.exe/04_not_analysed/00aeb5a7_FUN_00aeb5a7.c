// FUN_00aeb5a7 at 00aeb5a7

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00aeb5a7(undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  size_t sVar2;
  int iVar3;
  FILE *_File;
  void *pvVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined1 local_1084 [2635];
  char acStack_639 [1025];
  char local_238 [512];
  undefined4 local_38 [2];
  int local_30;
  int local_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xaeb5b4;
  FUN_00aed809();
  uStack_8 = uStack_8 & 0xffffff;
  uVar1 = FUN_00aee3b7(&DAT_00419320);
  FUN_00af6704(acStack_639 + 1,uVar1);
  puVar6 = (undefined4 *)0x0;
  if ((param_3 != (char *)0x0) && (sVar2 = _strlen(param_3), sVar2 != 0)) {
    if (*param_3 == '\"') {
      param_3 = param_3 + 1;
    }
    FUN_00af6704(acStack_639 + 1,param_3);
    sVar2 = _strlen(acStack_639 + 1);
    if (acStack_639[sVar2] == '\"') {
      sVar2 = _strlen(acStack_639 + 1);
      acStack_639[sVar2] = '\0';
    }
  }
  local_c = FUN_00748d1a(0,1,&DAT_00419310);
  if ((local_c != 0) && (iVar3 = thunk_FUN_006d4cd5(), iVar3 != 0xb7)) {
    _File = (FILE *)FUN_00af6a9b(acStack_639 + 1,&DAT_0041930c);
    if (_File != (FILE *)0x0) {
      FID_conflict__fwprintf(_File,(wchar_t *)&DAT_00419308);
      pvVar4 = operator_new(0x10014);
      if (pvVar4 != (void *)0x0) {
        puVar6 = (undefined4 *)FUN_00aee233();
      }
      FUN_00aeba42(local_1084,_File,&DAT_004192fc);
      do {
        iVar3 = FUN_00aee2a4(30000);
        if (iVar3 == 0) goto LAB_00aeb711;
        if (*(int *)(iVar3 + 8) != 0x30) {
          sVar2 = _strlen((char *)(iVar3 + 0x10));
          uVar1 = FUN_00aeb9c0(iVar3,sVar2 + 0x14);
          FID_conflict__fwprintf(_File,(wchar_t *)&DAT_004192f8,uVar1);
        }
        if (*(int *)(iVar3 + 8) == 4) goto LAB_00aeb711;
      } while (*(int *)(iVar3 + 8) != 0x22);
      uStack_8 = CONCAT13(1,(undefined3)uStack_8);
LAB_00aeb711:
      FUN_00aeba42(local_1084,_File,&DAT_004192e8);
      FUN_00aee1de(_File);
      _fclose(_File);
      if (puVar6 != (undefined4 *)0x0) {
        (**(code **)*puVar6)(1);
      }
    }
    FUN_00608768(local_c);
    FUN_00716778(local_c);
    iVar3 = FUN_00aeb58b();
    if (iVar3 == 0) {
      if (uStack_8._3_1_ != '\0') {
        _memset(local_238,0,0x200);
        pcVar5 = (char *)FUN_00aee3b7(&DAT_00419290,acStack_639 + 1);
        _sprintf(local_238,pcVar5);
        pcVar5 = (char *)FUN_00aee3b7(&DAT_00419248,local_238);
        _sprintf(local_238,pcVar5);
        uVar1 = FUN_00aee3b7(&DAT_00419224,0x10040);
        (*(code *)0x646bc)(0,local_238,uVar1);
      }
    }
    else {
      (*(code *)0x26ca8e)(iVar3,0x1788,1,1);
      local_38[0] = 0x2c;
      (*(code *)0x78b7a)(iVar3,local_38);
      (*(code *)0x271a23)(iVar3);
      if ((local_30 == 6) || (local_30 == 2)) {
        (*(code *)0xa663a)(iVar3,1);
      }
    }
  }
  FUN_00aed41f();
  return 0;
}

