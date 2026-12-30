// FUN_0048180a at 0048180a

void __fastcall FUN_0048180a(int param_1)

{
  int iVar1;
  undefined4 *in_EAX;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x18);
  puVar2 = (undefined4 *)
           ((uint)(*(uint *)(iVar1 + 0xc4) < *(uint *)(iVar1 + 200)) * 0x30 + iVar1 + 100);
  *in_EAX = *puVar2;
  in_EAX[1] = puVar2[4];
  in_EAX[2] = puVar2[8];
  return;
}

