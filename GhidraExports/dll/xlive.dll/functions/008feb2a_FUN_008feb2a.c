// FUN_008feb2a at 008feb2a

bool __thiscall FUN_008feb2a(uint *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  iVar1 = FUN_008feaff();
  if ((iVar1 == 0) ||
     (uVar2 = ~(param_3 >> 0x18 | (param_3 & 0xff0000) >> 8 | (param_3 & 0xff00) << 8 |
               param_3 << 0x18), (uVar2 & uVar2 + 1) != 0)) {
    bVar3 = false;
  }
  else {
    bVar3 = *param_1 == (~param_3 | param_2);
  }
  return bVar3;
}

