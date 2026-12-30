// FUN_00691bd0 at 00691bd0

void __fastcall FUN_00691bd0(int *param_1)

{
  undefined1 *puVar1;
  uint in_EAX;
  uint uVar2;
  
  FUN_0040ca01();
  uVar2 = param_1[1] - *param_1;
  while (uVar2 < in_EAX) {
    puVar1 = (undefined1 *)param_1[1];
    param_1[1] = (int)(puVar1 + 1);
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = 0;
    }
    uVar2 = param_1[1] - *param_1;
  }
  return;
}

