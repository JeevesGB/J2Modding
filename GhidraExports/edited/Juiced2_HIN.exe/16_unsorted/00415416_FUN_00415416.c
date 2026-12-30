// FUN_00415416 at 00415416

undefined4 FUN_00415416(void)

{
  int iVar1;
  int in_EAX;
  
  if ((*(int *)(in_EAX + 0x814) == 0) &&
     ((iVar1 = *(int *)(in_EAX + 0x66c), *(int *)(iVar1 + 4) == 0 ||
      ((*(int *)(iVar1 + 0x40c) == 0 &&
       (((*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x1c) != 0 &&
         ((*(float *)(*(int *)(*(int *)(in_EAX + 0x65c) + *(int *)(iVar1 + 0x10) * 4) + 0x2c) == 0.0
          || ((1.0 <= *(float *)(iVar1 + 0x1d4) && (*(float *)(iVar1 + 0x344) == 0.0)))))) ||
        ((1.0 <= *(float *)(iVar1 + 0x1d4) && (1.0 <= *(float *)(iVar1 + 0x344))))))))))) {
    return 1;
  }
  return 0;
}

