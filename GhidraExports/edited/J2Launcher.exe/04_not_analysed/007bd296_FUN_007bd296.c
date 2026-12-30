// FUN_007bd296 at 007bd296

void FUN_007bd296(int param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  __time32_t _Var4;
  
  if (*(int *)(*(int *)(param_1 + 0xbc) + 0x44) != 0) {
    uVar1 = *(uint *)(*(int *)(param_1 + 0xd8) + 0x20);
    if (((((uVar1 & param_2) != 0) && (*(int *)(param_1 + 0x6c) == 0)) &&
        (((uVar1 & 0x200) != 0 ||
         (iVar3 = FUN_007c1240(*(int *)(param_1 + 0xd8),*(int *)(param_1 + 0xbc)), iVar3 != 0)))) &&
       (*(int *)(*(int *)(param_1 + 0xd8) + 0x28) != 0)) {
      FUN_00766393(*(int *)(param_1 + 0xbc) + 0x9c,1,0xe,s___ssl_ssl_lib_c_00c8aba0,0x763);
      iVar3 = (**(code **)(*(int *)(param_1 + 0xd8) + 0x28))
                        (param_1,*(undefined4 *)(param_1 + 0xbc));
      if (iVar3 == 0) {
        FUN_007c0d56(*(undefined4 *)(param_1 + 0xbc));
      }
    }
    if ((-1 < (char)uVar1) && ((uVar1 & param_2) == param_2)) {
      if ((param_2 & 1) == 0) {
        cVar2 = (char)*(undefined4 *)(*(int *)(param_1 + 0xd8) + 0x48);
      }
      else {
        cVar2 = (char)*(undefined4 *)(*(int *)(param_1 + 0xd8) + 0x3c);
      }
      if (cVar2 == -1) {
        _Var4 = FID_conflict___time32((__time32_t *)0x0);
        FUN_007c11d2(*(undefined4 *)(param_1 + 0xd8),_Var4);
      }
    }
    return;
  }
  return;
}

