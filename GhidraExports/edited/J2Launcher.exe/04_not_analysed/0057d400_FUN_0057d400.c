// FUN_0057d400 at 0057d400

undefined4 FUN_0057d400(undefined4 param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 uVar3;
  undefined4 unaff_retaddr;
  
  uVar3 = 0;
  iVar1 = (*(code *)PTR_FUN_00cc754e)(s_KERNEL32_DLL_00c64570);
  if (iVar1 != 0) {
    pcVar2 = (code *)(*(code *)PTR_FUN_00cc74e2)(iVar1,s_GetDiskFreeSpaceEx_00c66948);
    if (pcVar2 != (code *)0x0) {
      uVar3 = (*pcVar2)(unaff_EDI,unaff_ESI,unaff_retaddr,param_1);
    }
    (*DAT_00cc762e)(iVar1);
  }
  return uVar3;
}

