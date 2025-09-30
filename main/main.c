#include "esp_err.h"
#include "esp_log.h"
#include "esp_wifi_types_generic.h"
#include <stdint.h>
#include <stdio.h>
#include <stdbool.h>
#include <unistd.h>
#include <esp_spi_flash.h>
#include <esp_system.h>
#include <freertos/FreeRTOS.h>
#include <freertos/task.h>

//WIFI
#include <esp_wifi.h>
#include "esp_wifi_types_generic.h"
#include "wifi/wifi_def.h"

const esp_err_t error_wifi;


//Particion
#include <nvs_flash.h>
#include <nvs.h>

const esp_err_t ret;
static const char *TAG = "nvs_example";




struct wifi_init_config_t 
{
	
};

struct wifi_scan_config_t 
{
	//ssid= "SBC";
	
}

void app_main(void)
{
	//Inicializar NVS
	esp_err_t ret = nvs_flash_init();
	if(ret == ESP_ERR_NVS_NO_FREE_PAGES || ret == ESP_ERR_NVS_NEW_VERSION_FOUND) 
	//La particion no funciona y necesita ser borrada
	{
		ESP_ERROR_CHECK(nvs_flash_erase());
		ret = nvs_flash_init();
	}
	
	//Abrir NVS
	ESP_LOGI(TAG, "\nAbriendo particion no volatil");
	nvs_handle_t id_nvs;
	ret = nvs_open("Almacenamiento", NVS_READWRITE, &id_nvs);
	if(ret != ESP_OK)
	{
		ESP_LOGE(TAG,"Error (%s) abriendo identificador NVS", esp_err_to_name(ret));
		return;	
	}
	
	//Leer y guardar un valor en nvs
	ESP_LOGI(TAG, "\n Escribiendo string en NVS");
	ret = nvs_set_str(id_nvs, "fichero", "Recibido");
	if(ret != ESP_OK)
	{
		ESP_LOGE(TAG, "Error de escritura");
	}
	
	//Comprobar credenciales
	size_t tamaño = 0;
	
	
	//WIFI
	error_wifi = esp_wifi_init(WIFI_INIT_CONFIG_DEFAULT());
//	esp_wifi_init();
//	esp_wifi_set_config(wifi_interface_t interface, wifi_config_t *conf);
   
}
