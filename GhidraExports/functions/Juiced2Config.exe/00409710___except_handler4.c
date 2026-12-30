// __except_handler4 at 00409710

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    __except_handler4
   
   Library: Visual Studio 2005 Release */

undefined4 __cdecl __except_handler4(undefined4 param_1,int param_2)

{
  uint *puVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  BOOL BVar6;
  undefined4 uVar7;
  undefined4 unaff_EBP;
  uint uVar8;
  PVOID unaff_retaddr;
  undefined1 local_10 [4];
  undefined4 local_c;
  int *local_4;
  
  uVar8 = *(uint *)(param_2 + 8) ^ DAT_00415100;
  local_c = 1;
  if ((*(byte *)(local_4 + 1) & 0x66) == 0) {
    *(undefined1 **)(param_2 + -4) = local_10;
    uVar3 = *(uint *)(param_2 + 0xc);
    local_c = param_1;
    while (uVar4 = uVar3, uVar4 != 0xfffffffe) {
      puVar2 = *(undefined **)(uVar8 + (uVar4 * 3 + 5) * 4);
      puVar1 = (uint *)(uVar8 + (uVar4 * 3 + 4) * 4);
      uVar3 = *puVar1;
      if (puVar2 != (undefined *)0x0) {
        iVar5 = _EH4_CallFilterFunc(puVar2);
        unaff_EBP = CONCAT13(1,(int3)unaff_EBP);
        if (iVar5 < 0) {
          return unaff_EBP;
        }
        if (0 < iVar5) {
          if ((*local_4 == -0x1f928c9d) &&
             (BVar6 = __IsNonwritableInCurrentImage((PBYTE)&PTR____DestructExceptionObject_00411cbc)
             , BVar6 != 0)) {
            ___DestructExceptionObject(local_4);
          }
          _EH4_GlobalUnwind(unaff_retaddr);
          if (*(uint *)((int)unaff_retaddr + 0xc) != uVar4) {
            _EH4_LocalUnwind((int)unaff_retaddr,uVar4,param_2 + 0x10,&DAT_00415100);
          }
          *(uint *)((int)unaff_retaddr + 0xc) = uVar3;
          uVar7 = _EH4_TransferToHandler((undefined *)puVar1[2]);
          return uVar7;
        }
      }
    }
  }
  else if (*(int *)(param_2 + 0xc) != -2) {
    _EH4_LocalUnwind(param_2,0xfffffffe,param_2 + 0x10,&DAT_00415100);
  }
  return unaff_EBP;
}

