// FUN_0087cab9 at 0087cab9

void FUN_0087cab9(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  undefined4 local_d4;
  undefined4 *local_d0;
  undefined1 local_cc [8];
  CHAR local_c4 [16];
  uint local_b4;
  int local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar5 = *param_1;
  local_d0 = param_2;
  iVar1 = FUN_0087bc57(uVar5,local_cc,1);
  if (iVar1 == 0) goto LAB_0087cc31;
  iVar1 = param_1[1];
  if (iVar1 == 0) {
    puVar3 = (undefined2 *)&DAT_00a791ac;
    MultiByteToWideChar(0,0,local_c4,-1,(LPWSTR)&DAT_00a791ac,0x10);
LAB_0087cc0c:
    param_1[3] = puVar3;
  }
  else {
    if (iVar1 == 1) {
      if ((int)local_b4 < 0) {
        uVar5 = 0xab;
      }
      else if ((local_b4 & 0x40000000) == 0) {
        uVar4 = FUN_0087bd3b(local_b4);
        uVar2 = (uint)(uVar4 >> 0x20);
        if ((int)uVar4 == 0) {
          puVar3 = (undefined2 *)&DAT_00a79118;
          FUN_0087c736(local_a4,local_a0,&DAT_00a79118,0x32);
          goto LAB_0087cc0c;
        }
        if (((uVar4 & 0x100000000) == 0) || ((uVar2 & 0xf0000) != 0x10000)) {
          if (((uVar4 & 0x100000000) == 0) || ((uVar2 & 0xf0000) != 0x20000)) {
            local_d4 = 0x17;
            DAT_00a7917c = 0;
            if (local_a8 != 0) {
              puVar3 = &DAT_00a7917c;
              FUN_00554117(local_a8,&DAT_00a7917c,&local_d4);
              if ((DAT_00a7917c != 0) && ((DAT_00a7917c != 0x20 || (DAT_00a7917e != 0))))
              goto LAB_0087cc0c;
            }
            uVar5 = 0x9b;
          }
          else {
            uVar5 = 0x16;
          }
        }
        else {
          uVar5 = 0xe;
        }
      }
      else {
        uVar5 = 0xc1;
      }
      iVar1 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),uVar5);
    }
    else {
      if (iVar1 != 5) goto LAB_0087cc31;
      iVar1 = FUN_0087bf8e(uVar5);
      if (iVar1 == 0) {
        param_1[3] = &DAT_00402c3c;
        goto LAB_0087cc31;
      }
      iVar1 = iVar1 + 4;
    }
    param_1[3] = iVar1;
  }
LAB_0087cc31:
  *local_d0 = 1;
  FUN_0045228a();
  return;
}

