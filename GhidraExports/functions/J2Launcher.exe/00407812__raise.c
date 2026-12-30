// _raise at 00407812

/* Library Function - Single Match
    _raise
   
   Library: Visual Studio 2005 Release */

int __cdecl _raise(int _SigNum)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_EBP;
  undefined4 *puVar5;
  _ptiddata p_Var6;
  
  thunk_FUN_00cfe320(&DAT_0043ead8,0x20);
  p_Var6 = (_ptiddata)0x0;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -0x28) = 0;
  iVar4 = *(int *)(unaff_EBP + 8);
  if (iVar4 < 0xc) {
    if (iVar4 != 0xb) {
      if (iVar4 == 2) {
        puVar5 = &DAT_004421a4;
        uVar3 = DAT_004421a4;
        goto LAB_004078c7;
      }
      if (iVar4 != 4) {
        if (iVar4 == 6) goto LAB_004078a5;
        if (iVar4 != 8) goto LAB_00407889;
      }
    }
    p_Var6 = __getptd_noexit();
    *(_ptiddata *)(unaff_EBP + -0x28) = p_Var6;
    if (p_Var6 == (_ptiddata)0x0) goto LAB_004079bc;
    iVar1 = siglookup(p_Var6->_pxcptacttab);
    puVar5 = (undefined4 *)(iVar1 + 8);
    uVar3 = *puVar5;
  }
  else {
    if (iVar4 == 0xf) {
      puVar5 = &DAT_004421b0;
      uVar3 = DAT_004421b0;
    }
    else if (iVar4 == 0x15) {
      puVar5 = &DAT_004421a8;
      uVar3 = DAT_004421a8;
    }
    else {
      if (iVar4 != 0x16) {
LAB_00407889:
        piVar2 = __errno();
        *piVar2 = 0x16;
        FUN_004062ef(0,0,0,0,0);
        goto LAB_004079bc;
      }
LAB_004078a5:
      puVar5 = &DAT_004421ac;
      uVar3 = DAT_004421ac;
    }
LAB_004078c7:
    *(undefined4 *)(unaff_EBP + -0x1c) = 1;
    uVar3 = __decode_pointer(uVar3);
  }
  *(undefined4 *)(unaff_EBP + -0x20) = uVar3;
  iVar1 = 0;
  if (*(int *)(unaff_EBP + -0x20) == 1) goto LAB_004079bc;
  if (*(int *)(unaff_EBP + -0x20) == 0) {
    iVar1 = __exit(3);
  }
  if (*(int *)(unaff_EBP + -0x1c) != iVar1) {
    thunk_FUN_0103e00b(iVar1);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (((iVar4 == 8) || (iVar4 == 0xb)) || (iVar4 == 4)) {
    *(void **)(unaff_EBP + -0x2c) = p_Var6->_tpxcptinfoptrs;
    p_Var6->_tpxcptinfoptrs = (void *)0x0;
    if (iVar4 == 8) {
      *(int *)(unaff_EBP + -0x30) = p_Var6->_tfpecode;
      p_Var6->_tfpecode = 0x8c;
      goto LAB_0040792b;
    }
LAB_0040795e:
    uVar3 = __encoded_null();
    *puVar5 = uVar3;
  }
  else {
LAB_0040792b:
    if (iVar4 != 8) goto LAB_0040795e;
    *(int *)(unaff_EBP + -0x24) = DAT_004405d8;
    while (*(int *)(unaff_EBP + -0x24) < DAT_004405dc + DAT_004405d8) {
      *(undefined4 *)(*(int *)(unaff_EBP + -0x24) * 0xc + 8 + (int)p_Var6->_pxcptacttab) = 0;
      *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x24) + 1;
    }
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xfffffffe;
  FUN_00407986();
  if (iVar4 == 8) {
    (**(code **)(unaff_EBP + -0x20))(8,p_Var6->_tfpecode);
  }
  else {
    (**(code **)(unaff_EBP + -0x20))(iVar4);
    if ((iVar4 != 0xb) && (iVar4 != 4)) goto LAB_004079bc;
  }
  p_Var6->_tpxcptinfoptrs = *(void **)(unaff_EBP + -0x2c);
  if (iVar4 == 8) {
    p_Var6->_tfpecode = *(int *)(unaff_EBP + -0x30);
  }
LAB_004079bc:
  iVar4 = FUN_00405415();
  return iVar4;
}

