// FUN_00873970 at 00873970

void __thiscall FUN_00873970(int param_1,undefined4 *param_2,uint *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_18 [8];
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  puVar4 = *(undefined4 **)(param_1 + 0x18);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar2 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar2;
      local_8 = CONCAT31(local_8._1_3_,*param_3 < (uint)puVar4[3]);
      if (*param_3 < (uint)puVar4[3]) {
        puVar2 = (undefined4 *)*puVar4;
      }
      else {
        puVar2 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  FUN_00872950(puVar4,param_1);
  if ((char)local_8 == '\0') {
LAB_008739ff:
    uVar3 = local_8;
    if (*param_3 <= *(uint *)(local_c + 0xc)) {
      *(undefined1 *)(param_2 + 2) = 0;
      goto LAB_00873a1a;
    }
  }
  else {
    uVar3 = FUN_00872bb0(local_18);
    cVar1 = FUN_008712bf(uVar3);
    if (cVar1 == '\0') {
      FUN_008713df();
      goto LAB_008739ff;
    }
    uVar3 = 1;
  }
  puVar4 = (undefined4 *)FUN_008734d6(local_18,uVar3,puVar4,param_3);
  local_10 = *puVar4;
  local_c = puVar4[1];
  *(undefined1 *)(param_2 + 2) = 1;
LAB_00873a1a:
  *param_2 = local_10;
  param_2[1] = local_c;
  return;
}

