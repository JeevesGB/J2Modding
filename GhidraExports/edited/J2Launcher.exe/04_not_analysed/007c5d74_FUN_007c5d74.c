// FUN_007c5d74 at 007c5d74

undefined4 FUN_007c5d74(void)

{
  code *pcVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  uint *_Memory;
  uint *puVar5;
  uint uVar6;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined4 local_14;
  undefined4 local_10;
  size_t local_c;
  undefined4 local_8;
  
  local_1c = 0;
  local_1b = 0;
  local_1a = 0;
  local_19 = 0;
  local_18 = 0;
  local_17 = 5;
  uVar3 = (*DAT_00cc75aa)();
  iVar4 = (*DAT_00cc775e)(uVar3,8,0,&local_8);
  pcVar1 = DAT_00cc7492;
  if (iVar4 == 0) {
    iVar4 = (*DAT_00cc7492)();
    if (iVar4 == 0x3f0) {
      uVar3 = (*DAT_00cc7442)();
      iVar4 = (*DAT_00cc7726)(uVar3,8,&local_8);
      if (iVar4 != 0) goto LAB_007c5dd6;
    }
    uVar3 = 0;
  }
  else {
LAB_007c5dd6:
    pcVar2 = DAT_00cc772a;
    iVar4 = (*DAT_00cc772a)(local_8,2,0,0,&local_c);
    if (((iVar4 == 0) && (iVar4 = (*pcVar1)(), iVar4 == 0x7a)) &&
       (_Memory = _malloc(local_c), _Memory != (uint *)0x0)) {
      iVar4 = (*pcVar2)(local_8,2,_Memory,local_c,&local_c);
      if ((iVar4 == 0) ||
         (iVar4 = (*DAT_00cc7712)(&local_1c,2,0x20,0x220,0,0,0,0,0,0,&local_10), iVar4 == 0)) {
        (*DAT_00cc74aa)(local_8);
        uVar3 = 0;
      }
      else {
        uVar6 = 0;
        local_14 = 0;
        if (*_Memory != 0) {
          puVar5 = _Memory + 1;
          do {
            iVar4 = (*DAT_00cc775a)(*puVar5,local_10);
            if (iVar4 != 0) {
              local_14 = 1;
              break;
            }
            uVar6 = uVar6 + 1;
            puVar5 = puVar5 + 2;
          } while (uVar6 < *_Memory);
        }
        (*DAT_00cc74aa)(local_8);
        (*DAT_00cc7722)(local_10);
        uVar3 = local_14;
      }
      _free(_Memory);
    }
    else {
      (*DAT_00cc74aa)(local_8);
      uVar3 = 0;
    }
  }
  return uVar3;
}

