// FUN_0057bb10 at 0057bb10

void FUN_0057bb10(undefined4 param_1,int param_2)

{
  ulonglong *puVar1;
  DWORD DVar2;
  ulonglong *unaff_ESI;
  ulonglong uVar3;
  
  uVar3 = FUN_006bc496();
  *unaff_ESI = uVar3;
  if (uVar3 == 0) {
    *(uint *)unaff_ESI = 1;
    *(uint *)((int)unaff_ESI + 4) = 0;
  }
  DVar2 = GetTickCount();
  *(DWORD *)(unaff_ESI + 1) = DVar2;
  *(uint *)((int)unaff_ESI + 0xc) = 0;
  if (param_2 != 0) {
    puVar1 = unaff_ESI + 1;
    uVar3 = *puVar1;
    *(uint *)puVar1 = (uint)*puVar1 + (uint)*unaff_ESI;
    *(uint *)((int)unaff_ESI + 0xc) =
         *(uint *)((int)unaff_ESI + 0xc) + *(uint *)((int)unaff_ESI + 4) +
         (uint)CARRY4((uint)uVar3,(uint)*unaff_ESI);
  }
  *(uint *)(unaff_ESI + 2) = 0x3a83126f;
  return;
}

