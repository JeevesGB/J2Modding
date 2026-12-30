// FUN_00771181 at 00771181

undefined4 FUN_00771181(int *param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if ((((*param_3 == '\x01') || (*param_3 == '\x06')) &&
      (iVar1 = *(int *)(param_3 + 0x10), iVar1 != 0)) && ((*(byte *)(iVar1 + 4) & 1) != 0)) {
    puVar3 = (undefined4 *)(*(int *)(iVar1 + 8) + *param_1);
    if (param_2 == 0) {
      *puVar3 = 1;
      return 1;
    }
    uVar2 = FUN_00766393(puVar3,param_2,*(undefined4 *)(iVar1 + 0xc),
                         s___crypto_asn1_tasn_utl_c_00c84b7c,0x75);
    return uVar2;
  }
  return 0;
}

