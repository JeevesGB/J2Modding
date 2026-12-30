// FUN_0049576c at 0049576c

void FUN_0049576c(void)

{
  undefined4 *puVar1;
  int unaff_EDI;
  int local_8;
  
  puVar1 = (undefined4 *)(unaff_EDI + 0x34);
  local_8 = 5;
  do {
    FUN_0063f760(puVar1 + -0xb);
    FUN_0063f760(puVar1);
    puVar1 = puVar1 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  puVar1 = (undefined4 *)(unaff_EDI + 0x48);
  local_8 = 3;
  do {
    FUN_0063f760(puVar1 + -0xb);
    FUN_0063f760(puVar1);
    puVar1 = puVar1 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  puVar1 = (undefined4 *)(unaff_EDI + 0x54);
  local_8 = 3;
  do {
    FUN_0063f760(puVar1 + -0xb);
    FUN_0063f760(puVar1);
    puVar1 = puVar1 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  FUN_0063f760((undefined4 *)(unaff_EDI + 0x60));
  FUN_0063f760((undefined4 *)(unaff_EDI + 100));
  FUN_0063f760((undefined4 *)(unaff_EDI + 0x68));
  return;
}

