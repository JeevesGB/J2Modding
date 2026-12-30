// FUN_009747d3 at 009747d3

undefined4 FUN_009747d3(VARIANTARG *param_1,VARIANTARG *param_2,VARIANTARG *param_3,ULONG param_4)

{
  SAFEARRAY *pSVar1;
  undefined4 uVar2;
  
  VariantInit(param_1);
  VariantInit(param_2);
  VariantInit(param_3);
  uVar2 = 0;
  pSVar1 = SafeArrayCreateVector(0xc,0,param_4);
  if (pSVar1 == (SAFEARRAY *)0x0) {
    uVar2 = 0x8007000e;
    FUN_00974397(param_1,param_2,param_3);
  }
  else {
    (param_1->n1).n2.vt = 0x200c;
    *(SAFEARRAY **)((int)&param_1->n1 + 8) = pSVar1;
  }
  return uVar2;
}

