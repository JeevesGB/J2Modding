// FUN_004c52a9 at 004c52a9

void __cdecl FUN_004c52a9(short param_1,uint param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  undefined3 extraout_var_00;
  uint *puVar3;
  
  FUN_004c266c((void *)0x0);
  FUN_004c2646(0,0x77d728,0x108,&LAB_004c43c5);
  FUN_004c266c((void *)0x1);
  FUN_004c2646(1,0x7a9238,0x38,&LAB_004c45c0);
  FUN_004c266c((void *)0xb);
  if (DAT_007a9548 != 0) {
    FUN_005853e0(DAT_007a9548,0xb,0x7a92c8,0x30,FUN_004320d2,0);
  }
  FUN_004c266c((void *)0xa);
  FUN_004c2646(10,0x7988f8,0xcc,&LAB_004c460c);
  FUN_004c266c((void *)0x9);
  FUN_004c2646(9,0x798a48,0x54,&LAB_004c45d4);
  for (puVar3 = DAT_007a92f8; puVar3 != DAT_007a92fc; puVar3 = puVar3 + 0x2e) {
    if (((short)puVar3[1] == param_1) && ((short)(*puVar3 >> 0x10) != 0)) {
      *puVar3 = *puVar3 & 0xffff0000 | param_2 & 0xffff;
      *(short *)(puVar3 + 1) = (short)param_2;
      FUN_004c266c((void *)0x7);
      FUN_004c2646(7,puVar3[3],0x24,FUN_004c4246);
      FUN_004c266c((void *)0x8);
      FUN_004c2646(8,puVar3[0x10],0x4c,FUN_004c4292);
      bVar1 = FUN_004c6e86();
      if (CONCAT31(extraout_var,bVar1) != 0) {
        iVar2 = FUN_004c4138();
        if (iVar2 != 0) {
          FUN_0045e54b();
          *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x274) + 0x10) + 4) = 2;
        }
      }
    }
  }
  bVar1 = FUN_004c6e86();
  if (CONCAT31(extraout_var_00,bVar1) != 0) {
    DAT_007a946c = DAT_0079880c;
    FUN_004c4632();
    FUN_004c2682(0,param_2,0x108,1);
    FUN_004c2682(0xb,param_2,0x30,1);
    FUN_004c2682(10,param_2,0xcc,1);
    FUN_004c2682(9,param_2,0x54,1);
  }
  return;
}

