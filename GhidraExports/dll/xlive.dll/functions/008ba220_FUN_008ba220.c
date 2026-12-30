// FUN_008ba220 at 008ba220

uint __fastcall FUN_008ba220(int *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[0x17];
  uVar2 = (**(code **)(*param_1 + 0x10))();
  return -(uint)(uVar1 < uVar2) & uVar1;
}

