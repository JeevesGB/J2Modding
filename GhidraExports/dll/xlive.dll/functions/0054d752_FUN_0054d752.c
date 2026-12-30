// FUN_0054d752 at 0054d752

undefined4 FUN_0054d752(undefined4 param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
  iVar1 = FUN_0054d558(param_1,0,3);
  if ((iVar1 == 0) && (iVar1 = FUN_0054d558(param_1,0,5), iVar1 == 0)) {
    return 0x8007048f;
  }
  memcpy(param_2,(void *)(iVar1 + 600),param_3);
  return 0;
}

