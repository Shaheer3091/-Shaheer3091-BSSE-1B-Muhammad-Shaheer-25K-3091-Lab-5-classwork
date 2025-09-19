#include<stdio.h>
int main()
{
    int device,laptop,smartphone,router;

	printf("welcome to the tech doctor\n");
	printf("Enter your device type\n");
	printf("type 1 for laptop\n");
	printf("type 2 for Smartphone\n");
	printf("type 3 for Router\n");
	scanf("%d",&device);
	
	switch(device){
		
	    case 1: 	
		printf("So your laptop malfunctioned\n");
		printf("what error occured with laptop\n");
		printf("type 10 for not turning on \n");
	    printf("type 11 for overheating \n");
	    printf("type 12 for slow performance\n");
		scanf("%d",&laptop);
		
		switch(laptop)
		{
			case 10:printf("Check power adapter and battery connections, Try a different power outlet Remove battery and hold power button for  seconds");
			break;
			case 11:printf("Clean fans and ensure proper ventilation. Check for dust accumulation. Use a cooling pad. Monitor CPU usage.");
			break;
			case 12:printf("Run system diagnostics and check resource usage. Scan for malware. Upgrade RAM if necessary. Defragment hard drive. ");
			break;
	    }
	    break;
	    ////////////////////////// end of case 1///////////////////////////////////////////////////////
	    case 2: 	
		printf("So your Smartphone malfunctioned\n");
		printf("what error occured with Smartphone\n");
		printf("type 20 for battery drain fast \n");
	    printf("type 21 for No signal \n");
	    printf("type 22 for unresponsive screen\n");
		scanf("%d",&smartphone);
		
		switch(smartphone)
		{
			case 20:printf("Run battery calibration tool and check for background apps. Reduce screen brightness. Disable unnecessary connectivity features.");
			break;
			case 21:printf("Check SIM card and network settings. Toggle airplane mode. Update carrier settings. Check for network outages.");
			break;
			case 22:printf("Perform screen calibration test. Clean screen surface. Restart device. Check for software updates. ");
			break;
	    }
	    break;
	    
	     ////////////////////////// end of case 2///////////////////////////////////////////////////////
	    case 3: 	
		printf("So your Router malfunctioned\n");
		printf("what error occured with Router\n");
		printf("type 30 for No internet connecton \n");
	    printf("type 31 for weak wi-fi signal \n");
	    printf("type 32 for device can't connect \n");
		scanf("%d",&router);
		
		switch(router)
		{
			case 30:printf("Check ISP status and router cables. Restart modem and router. Check WAN connection settings. Verify internet subscription.");
			break;
			case 31:printf("Reposition router and check antenna connections. Reduce interference from other devices. Change Wi-Fi channel. Consider range extender.");
			break;
			case 32:printf("Check MAC filtering and DHCP settings. Verify Wi-Fi password. Restart connecting device. Check for IP conflicts. ");
			break;
	    }
	    break;
	    
	   	}
	   	return 0;
 
}
