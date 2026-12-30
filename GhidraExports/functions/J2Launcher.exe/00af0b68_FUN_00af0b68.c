// FUN_00af0b68 at 00af0b68

undefined4 * __fastcall FUN_00af0b68(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 local_18;
  int local_8;
  
  _vector_constructor_iterator_(param_1,8,0x20,(_func_void_ptr_void_ptr *)&LAB_00406596);
  _memset(param_1,0,0x100);
  uVar2 = FUN_006089fe();
  local_8 = 0;
  puVar4 = param_1;
  do {
    if ((uVar2 >> ((byte)local_8 & 0x1f) & 1) != 0) {
      cVar3 = (byte)local_8 + 0x41;
      cVar1 = FUN_00af0ab4(cVar3);
      if (cVar1 != '\0') {
        local_18 = CONCAT31(local_18._1_3_,cVar3);
        *puVar4 = local_18;
        puVar4[1] = 0;
        puVar4 = puVar4 + 2;
      }
    }
    local_8 = local_8 + 1;
  } while (local_8 < 0x20);
  return param_1;
}

