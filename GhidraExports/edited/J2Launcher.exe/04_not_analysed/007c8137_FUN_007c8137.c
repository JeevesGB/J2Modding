// FUN_007c8137 at 007c8137

undefined * FUN_007c8137(int param_1)

{
  int iVar1;
  void *pvVar2;
  undefined *puVar3;
  
  iVar1 = FUN_005db121();
  if (*(int *)(iVar1 + 0x24) == 0) {
    pvVar2 = _malloc(0x86);
    *(void **)(iVar1 + 0x24) = pvVar2;
    if (pvVar2 == (void *)0x0) {
      puVar3 = &DAT_00a31130;
      goto LAB_007c8161;
    }
  }
  puVar3 = *(undefined **)(iVar1 + 0x24);
LAB_007c8161:
  iVar1 = DAT_00c1e7e0;
  if ((-1 < param_1) && (param_1 < DAT_00c1e7e0)) {
    iVar1 = param_1;
  }
  FUN_005d8620(puVar3,(&PTR_s_No_error_00c1e730)[iVar1]);
  return puVar3;
}

