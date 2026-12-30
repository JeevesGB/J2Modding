// FUN_004d7755 at 004d7755

undefined4 __thiscall FUN_004d7755(void *this,int param_1)

{
  int iVar1;
  
  if ((((param_1 == 5) &&
       (iVar1 = FUN_00555d30(), (*(ushort *)(*(int *)((int)this + -8) + 0x154) & 0x400) != 0)) &&
      (iVar1 != 0)) &&
     (((*(int *)(iVar1 + 0xc) != 0 && (*(int *)(iVar1 + 8) != 0)) &&
      (iVar1 = __stricmp("done",(char *)(iVar1 + 0x110)), iVar1 == 0)))) {
    return 0xc;
  }
  return 0xb;
}

