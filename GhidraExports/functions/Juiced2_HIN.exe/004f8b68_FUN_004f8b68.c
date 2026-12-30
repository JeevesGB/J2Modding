// FUN_004f8b68 at 004f8b68

void __thiscall FUN_004f8b68(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *_Str1;
  int local_74;
  char local_6c [100];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  for (_Str1 = *(char **)((int)this + 0x50); _Str1 != *(char **)((int)this + 0x54);
      _Str1 = _Str1 + 0x84) {
    iVar1 = __stricmp((char *)(*(int *)(_Str1 + 0x2c) + 0x20),(char *)(param_1 + 8));
    if ((iVar1 == 0) && (iVar1 = __stricmp(_Str1,(char *)(param_1 + 0x88)), iVar1 == 0))
    goto LAB_004f8bd2;
  }
  FUN_004320d2();
  _Str1 = (char *)0x0;
LAB_004f8bd2:
  if ((*(int *)(_Str1 + 0x20) == 0) &&
     (iVar1 = __stricmp((char *)(param_1 + 8),(char *)(*(int *)(_Str1 + 0x2c) + 0x20)), iVar1 == 0))
  {
    *(int *)(_Str1 + 0x30) = param_1;
    iVar1 = *(int *)(_Str1 + 0x2c);
    _Str1[0x20] = '\x01';
    _Str1[0x21] = '\0';
    _Str1[0x22] = '\0';
    _Str1[0x23] = '\0';
    iVar4 = *(int *)(iVar1 + 0x50);
    iVar3 = *(int *)(iVar4 + 8);
    if (iVar3 != iVar4) {
      do {
        FUN_005700d0(local_6c);
        local_74 = *(int *)(iVar3 + 0x20);
        if (local_74 != *(int *)(iVar3 + 0x24)) {
          do {
            piVar2 = (int *)FUN_0056a1a0(local_6c,0);
            *(int **)(local_74 + 0xc) = piVar2;
            if (piVar2 == (int *)0x0) {
              FUN_004320d2();
            }
            else {
              (**(code **)(*piVar2 + 0x10))(0x41200000,0x41200000);
            }
            local_74 = local_74 + 0x10;
          } while (local_74 != *(int *)(iVar3 + 0x24));
        }
        iVar3 = FUN_0040ce35();
      } while (iVar3 != *(int *)(iVar1 + 0x50));
    }
    iVar1 = *(int *)(_Str1 + 0x2c);
    for (iVar4 = *(int *)(iVar1 + 0x5c); iVar4 != *(int *)(iVar1 + 0x60); iVar4 = iVar4 + 0x28) {
      *(undefined4 *)(iVar4 + 0x24) = 0;
      iVar1 = *(int *)(_Str1 + 0x2c);
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

