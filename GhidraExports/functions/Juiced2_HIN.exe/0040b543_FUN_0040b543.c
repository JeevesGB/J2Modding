// FUN_0040b543 at 0040b543

void FUN_0040b543(int param_1)

{
  int iVar1;
  int *unaff_ESI;
  
  iVar1 = *(int *)(DAT_007a08e8 + 0x74);
  if ((*(int *)(iVar1 + 8) != 0) && (*(int *)(iVar1 + 0x10) != 0)) {
    (**(code **)(**(int **)(iVar1 + 8) + 0x3c))();
  }
  iVar1 = (**(code **)(*unaff_ESI + 8))((&PTR_DAT_00778e0c)[param_1 * 2],0x3ecccccd,48000,0,0xf,0xf)
  ;
  unaff_ESI[4] = iVar1;
  return;
}

