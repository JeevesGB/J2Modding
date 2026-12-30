// FUN_004d7055 at 004d7055

/* WARNING: Removing unreachable block (ram,0x004d70ba) */

int FUN_004d7055(undefined4 param_1,int param_2,ulonglong *param_3)

{
  OLECHAR *pOVar1;
  OLECHAR OVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  BSTR local_8;
  
  param_2 = FUN_004d7bab(param_1,param_2,&local_8);
  if (-1 < param_2) {
    OVar2 = *local_8;
    pOVar1 = local_8;
    uVar4 = 0;
    while (OVar2 != L'\0') {
      if (((ushort)OVar2 < 0x30) || (0x39 < (ushort)OVar2)) {
        param_2 = -0x7fff0001;
        break;
      }
      lVar5 = __allmul(uVar4,10,0);
      uVar3 = lVar5 + (ulonglong)((ushort)OVar2 - 0x30);
      if (uVar3 < uVar4) {
        param_2 = -0x7fff0001;
        goto LAB_004d70f6;
      }
      pOVar1 = pOVar1 + 1;
      uVar4 = uVar3;
      OVar2 = *pOVar1;
    }
    if (-1 < param_2) {
      *param_3 = uVar4;
    }
LAB_004d70f6:
    SysFreeString(local_8);
  }
  return param_2;
}

