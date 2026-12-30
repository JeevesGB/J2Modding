// FUN_0087c512 at 0087c512

void __thiscall FUN_0087c512(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_cc;
  undefined4 local_c8;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_2 == *(int *)(param_1 + 4)) {
    uVar1 = *param_3;
    *(uint *)(param_1 + 0x48) = uVar1;
    uVar2 = *(uint *)(*(int *)(param_1 + 0x3c) + 0xb908);
    if ((uVar2 != 0) && (uVar1 < uVar2)) {
      iVar3 = FUN_0087bc57(uVar1,&local_cc,1);
      if (iVar3 != 0) {
        *(undefined4 *)(param_1 + 0x40) = local_cc;
        *(undefined4 *)(param_1 + 0x44) = local_c8;
        goto LAB_0087c57a;
      }
    }
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
LAB_0087c57a:
  FUN_0045228a();
  return;
}

